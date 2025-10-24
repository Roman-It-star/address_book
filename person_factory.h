#pragma once
#include <iostream>
#include <string>
#include <stdexcept>
#include "student.h"
#include "teacher.h"
#include "coworker.h"


class PersonFactory {
public:
	static Person* createPerson(const std::string& type) {
		std::string name, phone, extra;


		std::cout << "Введите имя: ";
		std::getline(std::cin, name);
		std::cout << "Введите телефон: ";
		std::getline(std::cin, phone);


		if (type == "student") {
			std::cout << "Введите специальность: ";
			std::getline(std::cin, extra);
			return new Student(name, phone, extra);
		}
		else if (type == "teacher") {
			std::cout << "Введите предмет: ";
			std::getline(std::cin, extra);
			return new Teacher(name, phone, extra);
		}
		else if (type == "coworker") {
			std::cout << "Введите компанию: ";
			std::getline(std::cin, extra);
			return new Coworker(name, phone, extra);
		}
		else {
			throw std::invalid_argument("Неизвестный тип персоны");
		}
	}
};