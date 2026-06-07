/**
 ******************************************************************************
 * file           : main.c
 * brief          : Main program body
 *                  Calls target system initialization then loop in main.
 ******************************************************************************
 *
 * Copyright (c) 2025 STMicroelectronics.
 * All rights reserved.
 *
 * This software is licensed under terms that can be found in the LICENSE file
 * in the root directory of this software component.
 * If no LICENSE file comes with this software, it is provided AS-IS.
 *
 ******************************************************************************
 */
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "ssd1306_conf.h"
#include "ssd1306_fonts.h"
#include "ssd1306_mx2.h"
#include <math.h>
#include <stdio.h>

/* Private typedef -----------------------------------------------------------*/
#define NUMBER_OF_OTP 20
/* Private define ------------------------------------------------------------*/
/* Private macro -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
hal_rng_handle_t *hrng;
hal_uart_handle_t *huart2;
char uart_str[64];
uint16_t uart_size;
uint32_t random_32_bit[NUMBER_OF_OTP][6];
uint32_t total_cnt = 0;
uint32_t match_cnt = 0;
uint8_t found_match = 0;

uint32_t digit_threshold[9];

double calculated_odds;

/* Private functions prototype -----------------------------------------------*/
void convert_to_digits(uint32_t _random_numbers[NUMBER_OF_OTP][6]);
uint8_t find_longest_sequence(uint32_t _random_numbers[NUMBER_OF_OTP][6],
                              uint8_t _otp_idx);

/**
 * brief:  The application entry point.
 * retval: none but we specify int to comply with C99 standard
 */
int main(void) {
  /** System Init: this code placed in targets folder initializes your system.
   * It calls the initialization (and sets the initial configuration) of the
   * peripherals. You can use STM32CubeMX to generate and call this code or not
   * in this project. It also contains the HAL initialization and the initial
   * clock configuration.
   */
  if (mx_system_init() != SYSTEM_OK) {
    return (-1);
  } else {
    /*
     * You can start your application code here
     */
    ssd1306_Init();
    ssd1306_Fill(Black);
    ssd1306_SetCursor(20, 2);
    ssd1306_WriteString("ufnalski.edu.pl", Font_6x8, White);
    ssd1306_SetCursor(4, 16);
    ssd1306_WriteString("Patterns -----------", Font_6x8, White);
    ssd1306_SetCursor(4, 28);
    ssd1306_WriteString("------ in randomness", Font_6x8, White);
    ssd1306_SetCursor(24, 42);
    ssd1306_WriteString("6-digit codes", Font_6x8, White);
    ssd1306_UpdateScreen();

    hrng = mx_rng_gethandle();
    huart2 = mx_usart2_uart_gethandle();

    for (uint8_t i = 0; i < 9; i++) {
      digit_threshold[i] =
          (uint32_t)round((double)0xFFFFFFFF / 10.0 * (double)(i + 1));
    }

    calculated_odds = (1.0 - pow((1.0 - 0.03691), 20.0)) * 100.0;

    while (1) {
      HAL_RNG_GenerateRandomNumber(hrng, (uint32_t *)random_32_bit,
                                   NUMBER_OF_OTP * 6, 40);
      convert_to_digits(random_32_bit);
      found_match = 0;
      for (uint8_t i = 0; i < NUMBER_OF_OTP; i++) {
        uart_size = sprintf(
            uart_str, "%lu%lu%lu%lu%lu%lu %s  ", random_32_bit[i][0],
            random_32_bit[i][1], random_32_bit[i][2], random_32_bit[i][3],
            random_32_bit[i][4], random_32_bit[i][5],
            find_longest_sequence(random_32_bit, i) > 2 ? "*" : " ");
        if (find_longest_sequence(random_32_bit, i) > 2) {
          found_match = 1;
        }
        HAL_UART_Transmit(huart2, uart_str, uart_size, 20);
      }
      if (found_match == 1) {
        match_cnt++;
      }
      total_cnt++;
      HAL_UART_Transmit(huart2, "\r\n", sizeof("\r\n"), 20);
      HAL_UART_Transmit(huart2, "\r\n", sizeof("\r\n"), 20);
      uart_size =
          sprintf(uart_str, "%.2f%% (%.2f%%)   \r\n",
                  (float)match_cnt * 100.0 / (float)total_cnt, calculated_odds);
      ssd1306_SetCursor(18, 54);
      ssd1306_WriteString(uart_str, Font_6x8, White);
      ssd1306_UpdateScreen();
      HAL_UART_Transmit(huart2, uart_str, uart_size, 20);
      HAL_UART_Transmit(huart2, "\r\n", sizeof("\r\n"), 20);
      HAL_Delay(400);
    }
  }
} /* end main */

void convert_to_digits(uint32_t _random_numbers[NUMBER_OF_OTP][6]) {
  for (uint8_t i = 0; i < NUMBER_OF_OTP; i++) {
    for (uint8_t j = 0; j < 6; j++) {
      if (_random_numbers[i][j] < digit_threshold[0]) {
        _random_numbers[i][j] = 0;
      } else if (_random_numbers[i][j] < digit_threshold[1]) {
        _random_numbers[i][j] = 1;
      } else if (_random_numbers[i][j] < digit_threshold[2]) {
        _random_numbers[i][j] = 2;
      } else if (_random_numbers[i][j] < digit_threshold[3]) {
        _random_numbers[i][j] = 3;
      } else if (_random_numbers[i][j] < digit_threshold[4]) {
        _random_numbers[i][j] = 4;
      } else if (_random_numbers[i][j] < digit_threshold[5]) {
        _random_numbers[i][j] = 5;
      } else if (_random_numbers[i][j] < digit_threshold[6]) {
        _random_numbers[i][j] = 6;
      } else if (_random_numbers[i][j] < digit_threshold[7]) {
        _random_numbers[i][j] = 7;
      } else if (_random_numbers[i][j] < digit_threshold[8]) {
        _random_numbers[i][j] = 8;
      } else {
        {
          _random_numbers[i][j] = 9;
        }
      }
    }
  }
}

uint8_t find_longest_sequence(uint32_t _random_numbers[NUMBER_OF_OTP][6],
                              uint8_t _otp_idx) {
  uint8_t longest_sequence = 0;
  uint8_t current_sequence = 0;
  uint32_t current_digit = _random_numbers[_otp_idx][0];

  for (uint8_t i = 0; i < 6; i++) {
    if (_random_numbers[_otp_idx][i] == current_digit) {
      current_sequence++;
    } else {
      if (current_sequence > longest_sequence) {
        longest_sequence = current_sequence;
      }
      current_digit = _random_numbers[_otp_idx][i];
      current_sequence = 1;
    }
  }

  if (current_sequence > longest_sequence) {
    longest_sequence = current_sequence;
  }

  return longest_sequence;
}
