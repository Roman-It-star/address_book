#include <iostream>
#include <vector>
#include "person_factory.h"
#include <windows.h>


int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::vector<Person*> addressBook;
	std::string input;


	while (true) {
		std::cout << "Кого добавить (student / teacher / coworker)? (или 'exit'): ";
		std::getline(std::cin, input);
		if (input == "exit") break;


		try {
			Person* p = PersonFactory::createPerson(input);
			addressBook.push_back(p);
		}
		catch (const std::exception& e) {
			std::cout << "Ошибка: " << e.what() << "\n";
		}
	}


	std::cout << "\nСписок контактов:\n";
	for (const auto& p : addressBook) {
		std::cout << p->getInfo() << std::endl;
	}


	for (auto p : addressBook)
		delete p;


	return 0;
}