#include <iostream>
#include <cstdlib>
#include "Counter.h"

int main(int argc, char** argv)
{
	Counter* counter;
	std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
	std::string answer;
	std::cin >> answer;
	if (answer == "да")
	{
		int new_counter;
		std::cout << "Введите начальное значение счётчика: ";
		std::cin >> new_counter;
		counter = new Counter(new_counter);
	}
	else { counter = new Counter; }

	bool resume{ true };
	while (resume)
	{
		std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
		char operation;
		std::cin >> operation;
		switch (operation)
		{
		case '+':
			counter->increment();
			break;
		case '-':
			counter->decrement();
			break;
		case '=':
			std::cout << counter->getValue() << std::endl;
			break;
		case 'x':
			std::cout << "До свидания!" << std::endl;
			resume = false;
			break;
		default:
			break;
		}
	}
	delete counter;
	return 0;
}