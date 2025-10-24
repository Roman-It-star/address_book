#pragma once
#include "person.h"


class Student : public Person {
	std::string name, phone, major;
public:
	Student(std::string name, std::string phone, std::string major)
		: name(name), phone(phone), major(major) {
	}


	std::string getInfo() const override {
		return "Student: " + name + ", " + phone + ", " + major;
	}
};