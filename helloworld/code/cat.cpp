#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));

    char playAgain = 'y';
    int totalWins = 0;
    int totalGames = 0;

    cout << "=====================================" << endl;
    cout << "      Number Guessing Game" << endl;
    cout << "=====================================" << endl;

    while (playAgain == 'y' || playAgain == 'Y') {
        totalGames++;
        const int secretNumber = rand() % 50 + 1;
        int guess = 0;
        int attempts = 0;
        const int maxAttempts = 6;

        cout << "\nI picked a number between 1 and 50." << endl;
        cout << "You have " << maxAttempts << " chances to guess it." << endl;

        while (attempts < maxAttempts) {
            cout << "\nEnter your guess (0 to quit): ";
            cin >> guess;

            if (guess == 0) {
                cout << "You quit the game. The number was " << secretNumber << "." << endl;
                cout << "Thanks for playing!" << endl;
                return 0;
            }

            attempts++;

            if (guess < secretNumber) {
                cout << "Too low! Try a higher number." << endl;
            } else if (guess > secretNumber) {
                cout << "Too high! Try a lower number." << endl;
            } else {
                totalWins++;
                cout << "\nCorrect! You guessed the number in " << attempts << " attempt(s)." << endl;
                break;
            }

            if (attempts == maxAttempts) {
                cout << "\nYou ran out of guesses! The number was " << secretNumber << "." << endl;
            }
        }

        cout << "\nGames played: " << totalGames << endl;
        cout << "Wins: " << totalWins << endl;
        cout << "Play again? (y/n): ";
        cin >> playAgain;

        if (playAgain != 'y' && playAgain != 'Y' && playAgain != 'n' && playAgain != 'N') {
            cout << "Invalid choice. Exiting game." << endl;
            playAgain = 'n';
        }
    }

    cout << "\nThanks for playing! See you next time!" << endl;
    return 0;
}
