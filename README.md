# Patterns in randomness: (worrying?) verification codes with repeated digits [STM32C562RE]

![STM32/MX2/HAL2 patterns in randomness project](/Assets/Images/patterns_in_randomness_mx2_project.JPG)

Random ramblings at the BBQ. Humans are wired to find patterns, even where there are no ones. Do not get superstitious. Embrace randomness. Coincidence is part of our life. Do not accredit it to some supernatural entity. It is nature we embace with physics, math and technology. A 6-digit one-time passwords (OTPs) with three or more adjuscent identical digits a couple of times a month if you are a heavy user of online payment systems should not worry you (and it is not a sign, even if it contains 666). On the contrary, if there were no such codes, something would not be truly random there. Randomness is crucial to our security. And because seeing is believing, let us generate some random passcodes.

![STM32/MX2/HAL2 patterns in randomness in action](/Assets/Images/patterns_in_randomness_in_action.jpg)
![STM32/MX2/HAL2 patterns in randomness serial terminal](/Assets/Images/patterns_in_randomness_serial_terminal.JPG)

> [!TIP]
> Correlation does not imply causation.

> [!CAUTION]
> A high correlation may happen by pure chance (this is known as a spurious correlation).

> [!TIP]
> Coincidences are more likely than you think.

> [!NOTE]
> Even an outcome which has a tiny chance of occurring becomes almost certain if you give it enough opportunities.

> [!TIP]
> "Lottery: A tax on people who are bad at math." Ambrose Bierce

> [!IMPORTANT]
> "The first principle is that you must not fool yourself - and you are the easiest person to fool." Richard P. Feynman

> [!TIP]
> "Any sufficiently advanced technology is indistinguishable from magic." Arthur C. Clarke

# Missing files?
Don't worry. Just open the .ioc2 file in STM32CubeMX2 and hit the yellow button to generate the IDE project. Then open the project in STM32CubeIDE for Visual Studio Code and build it.

# Some random readings
* [Odds of 3 identical digits in a row in a 6 digit number](https://math.stackexchange.com/questions/4188314/odds-of-3-identical-digits-in-a-row-in-a-6-digit-number)
* [Perfect randomness realised for the first time](https://ethz.ch/en/news-and-events/eth-news/news/2026/05/perfect-randomness-realised-for-the-first-time.html)
* [Books by Dan Ariely](https://danariely.com/books/)
* [Improbable probability](https://www.imperial.ac.uk/be-inspired/magazine/issue-41/improbable-probability/)
* [p-value](https://en.wikipedia.org/wiki/P-value)
* [Coincidences, near misses and one-in-a-million chances](https://www.stat.berkeley.edu/~aldous/150/Lectures/coincidence_chapter.pdf)
* [The Mathematics of Winning Monopoly](https://www.youtube.com/watch?v=ubQXz5RBBtU)
* [Apophenia](https://en.wikipedia.org/wiki/Apophenia)
* [W obronie rozumu](https://tomwitkow.wordpress.com/)
* [Where do superstitions come from? - Stuart Vyse](https://www.youtube.com/watch?v=quOdF1CAPXs)
* [Math Just Got Important](https://www.youtube.com/watch?v=YkAph_SJ3HM)
* [Philosophical razor](https://en.wikipedia.org/wiki/Philosophical_razor)
* [Spurious correlations](https://tylervigen.com/spurious-correlations)
* [The AI Delusion](https://academic.oup.com/book/40622/chapter-abstract/) (that was just 8 years ago)
* [Survivorship bias](https://en.wikipedia.org/wiki/Survivorship_bias)
* [The Math Behind Scratch Off Lottery Tickets | How Much Are They Really Worth?](https://www.youtube.com/watch?v=VLvqfEIzVIM)
* [Lottery Odds: What Is the Probability of Winning at Lotteries and How They Work?](https://crustlab.com/blog/lottery-odds-guide/)
* [Are You Good at Being Random? | Attempting to Fake Randomness](https://www.youtube.com/watch?v=2WiRFLImSvE)
* [Randomness is Random - Numberphile](https://www.youtube.com/watch?v=tP-Ipsat90c)
* [Searching For Meaning In Randomness](https://www.youtube.com/watch?v=tiXIOpq_tQ0)
* [Something is jamming GPS over Europe. Here's what we found](https://www.youtube.com/watch?v=tz23G_UXCGA)

The old stock forecasting scam:
> Send 10,000 people a prediction split 50-50 (half get "stock will rise," half get "stock will fall"). Next round, only the 5,000 who saw the "correct" prediction get another 50-50 split letter. After a few rounds you've got a tiny group who've seen nothing but perfect calls and think you're a damn oracle, at which point you upsell them on "premium insights."

After 7 rounds that group consist of 78 potential victims of the scam.

# True random number generators and testers
* [Radioactive decay based random number generator on steroids](https://github.com/ufnalski/geiger_muller_tube_true_randomness_g474re)
* [Thermal noise based random number generator](https://github.com/ufnalski/hx711_thermal_noise_rng_g431kb)
* [Lavarand using OV2640 camera module](https://github.com/ufnalski/ov2640_lavarand_h743zi2)
* [Pixy2 camera and STS3215/ST3215 servo automatic dice roller/tester](https://github.com/ufnalski/pixy2_dice_roller_h503rb)

# But what are the odds of such a code in a set of 20 random ones?
Approximately 53%. It is then more probable to get one than not.

# Call to action
Create your own [home laboratory/workshop/garage](http://ufnalski.edu.pl/control_engineering_for_hobbyists/2026_dzien_otwarty_we/Dzien_Otwarty_WE_2026_Control_Engineering_for_Hobbyists.pdf)! Get inspired by [ControllersTech](https://www.youtube.com/@ControllersTech), [DroneBot Workshop](https://www.youtube.com/@Dronebotworkshop), [Andreas Spiess](https://www.youtube.com/@AndreasSpiess), [GreatScott!](https://www.youtube.com/@greatscottlab), [bitluni's lab](https://www.youtube.com/@bitluni), [ElectroBOOM](https://www.youtube.com/@ElectroBOOM), [Phil's Lab](https://www.youtube.com/@PhilsLab), [atomic14](https://www.youtube.com/@atomic14), [That Project](https://www.youtube.com/@ThatProject), [Paul McWhorter](https://www.youtube.com/@paulmcwhorter), [Max Imagination](https://www.youtube.com/@MaxImagination), [Nikodem Bartnik](https://www.youtube.com/@nikodembartnik), [Stuff Made Here](https://www.youtube.com/@StuffMadeHere), [Mario's Ideas](https://www.youtube.com/@marios_ideas), [Aaed Musa](https://www.aaedmusa.com/), [Haase Industries](https://www.youtube.com/@h1tec), and many other professional hobbyists sharing their awesome projects and tutorials! Shout-out/kudos to all of them! Promote [README-driven learning](http://ufnalski.edu.pl/proceedings/sene2025/Ufnalski_PE_formatted_SENE_2025.pdf).

> [!WARNING]
> STM32C5 series - do try it at home and experiment with patterns in randomness :grey_exclamation:

220+ challenges to start from: [Control Engineering for Hobbyists at the Warsaw University of Technology](http://ufnalski.edu.pl/control_engineering_for_hobbyists/Control_Engineering_for_Hobbyists_list_of_challenges.pdf).

Stay tuned!

0xBU
