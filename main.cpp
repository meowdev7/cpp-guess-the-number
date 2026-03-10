#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

int main()
{
    std::srand(std::time(0));

    bool playAgain = true;

    std::cout << "=== Guess The Number Game ===\n";

    while (playAgain)
    {
        int guess = 0;
        int attempts = 0;
        int maxAttempts = 10;

        int minRange = 1;
        int maxRange = 100;

        std::string difficulty;

        std::cout << "Select difficulty (easy, medium, hard): ";
        std::cin >> difficulty;

        if (difficulty == "easy")
        {
            maxRange = 100;
        }
        else if (difficulty == "medium")
        {
            maxRange = 500;
        }
        else if (difficulty == "hard")
        {
            maxRange = 1000;
        }
        else
        {
            std::cout << "Invalid difficulty. Defaulting to easy.\n";
            maxRange = 100;
        }

        int secret = std::rand() % maxRange + minRange;

        std::cout << "You have " << maxAttempts << " attempts.\n";

        while (guess != secret)
        {
            std::cout << "Enter a number between " << minRange << " and " << maxRange << ": ";

            if (!(std::cin >> guess))
            {
                std::cin.clear();
                std::cin.ignore(1000, '\n');
                std::cout << "Invalid input. Please enter a number.\n";
                continue;
            }

            if (guess < minRange || guess > maxRange)
            {
                std::cout << "Number out of range. Try again.\n";
                continue;
            }

            attempts++;

            if (guess < secret)
            {
                std::cout << "Too low! Try again.\n";
            }
            else if (guess > secret)
            {
                std::cout << "Too high! Try again.\n";
            }
            else
            {
                std::cout << "\nCorrect! You guessed the number in "
                          << attempts << " attempts.\n";
            }

            if (attempts >= maxAttempts && guess != secret)
            {
                std::cout << "\nGame over! You've used all " << maxAttempts
                          << " attempts. The number was: " << secret << "\n";
                break;
            }
        }

        char response;

        std::cout << "\nPlay again? (y/n): ";
        std::cin >> response;

        if (response != 'y' && response != 'Y')
        {
            playAgain = false;
        }

        std::cout << "\n";
    }

    std::cout << "Thanks for playing :>\n";

    return 0;
}