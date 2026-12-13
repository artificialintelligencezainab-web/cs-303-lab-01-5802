#include <iostream>
#include <cstdlib>

int main() {
    int target;
    target = (rand() % 100) + 1;

    int guess;
    int attempts;
    attempts = 7;
    int won;
    won = 0;
    std::cout << "=== Number Guessing Game ===\n";
    std::cout << "I have chosen a number between 1 and 100.\n";
    std::cout << "You have at most " << attempts << " attempts to guess it.\n\n";
    for (int i = 1; i <= attempts; i++) {
        std::cout << "Attempt " << i << " - Enter your guess: ";
        std::cin >> guess;
        if (guess == target) {
            std::cout << "Congratulations! You guessed the correct number!\n";
            won = 1;
            break;
        } else if (guess < target) {
            std::cout << "Too low! Try a higher number.\n";
        } else {
            std::cout << "Too high! Try a lower number.\n";
        }
        std::cout << "\n";
    }
    if (won == 0) {
        std::cout << "\nGame Over! You ran out of attempts.\n";
        std::cout << "The correct number was: " << target << "\n";
    }
    system("pause");
    return 0;
}