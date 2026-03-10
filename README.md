# Guess The Number (C++)

A simple command-line number guessing game built using C++.

## Features

* Difficulty levels

  * Easy (1–100)
  * Medium (1–500)
  * Hard (1–1000)
* Maximum attempt limit
* High / low hints
* Replay system
* Input validation

## How It Works

1. The player selects a difficulty level.
2. The program seeds the random number generator using the current time.
3. A random number is generated within the selected difficulty range.
4. The player repeatedly guesses the number.
5. The program gives hints after each guess:

   * Too high
   * Too low
6. The game ends when:

   * The player guesses the correct number
   * The player reaches the maximum number of attempts

## Technologies Used

* C++
* Standard Library (`iostream`, `cstdlib`, `ctime`, `string`)

## Concepts I Learned

* Variables and data types (`int`, `bool`, `string`)
* Conditional statements (`if`, `else if`, `else`)
* Loops (`while`)
* Random number generation (`rand`, `srand`)
* Seeding randomness using system time
* User input and output (`cin`, `cout`)
* Input validation
* Game loop design
* Basic program structure in C++

## How to Compile

Using **g++**:

```
g++ main.cpp -o guess-game
```

Run the program:

```
./guess-game
```

## Example Gameplay

```
=== Guess The Number Game ===
Select difficulty (easy, medium, hard): easy

You have 10 attempts.

Enter a number between 1 and 100: 50
Too low!

Enter a number between 1 and 100: 75
Too high!

Correct! You guessed the number in 3 attempts.
```

## Author

meowdev7
