#include <iostream>
#include <string>
#include <ctime>

int main() {
	srand(time(NULL));
	char mode;
	std::cout << "Choose the mode:" << '\n';
	std::cout << "E-Easy(1-10)" << '\n';
	std::cout << "H-Hard(1-100)" << '\n';
	std::cin >> mode;
	int numRand1;
	int number1;
	int numRand2;
	int number2;
	char play;
	std::string name;
	std::cout << "Enter your name:";
	std::getline(std::cin >> std::ws, name);
	std::cout << "Your name is " << name << '\n';
	std::cout << "Let`s start the game!" << '\n';
	do {
		if (mode == 'E' || mode == 'e') {
			std::cout << "Enter your number(1-10):" << '\n';
			std::cin >> number1;
			std::cout << "Your number is: " << number1 << '\n';
			int numRand1 = (rand() % 10) + 1;
			std::cout << "Random number is: " << numRand1 << '\n';
			if (number1 == numRand1) {
				std::cout << "You won!" << '\n';
			}
			else {
				std::cout << "You lost!" << '\n';
			}
		}
		else if ((mode == 'H' || mode == 'h')) {
			std::cout << "Enter your number(1-100):" << '\n';
			std::cin >> number2;
			std::cout << "Your number is: " << number2 << '\n';
			int numRand2 = (rand() % 100) + 1;
			std::cout << "Random number is: " << numRand2 << '\n';
			if (number2 == numRand2) {
				std::cout << "You won!" << '\n';
			}
			else {
				std::cout << "You lost!" << '\n';
			}
		}
		else {
			std::cout << "Please enter in onle E or H!" << '\n';
		}
		std::cout << "Do you want to continue playing?" << '\n';
		std::cout << "Exit-E" << '\n';
		std::cout << "Play again-A" << '\n';
		std::cin >> play;
	} while (play == 'A' || play == 'a');

	std::cout << "Game is over!";

	return 0;
}