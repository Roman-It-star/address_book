#pragma once
#include "person.h"


class Teacher : public Person {
	std::string name, phone, subject;
public:
	Teacher(std::string name, std::string phone, std::string subject)
		: name(name), phone(phone), subject(subject) {
	}


	std::string getInfo() const override {
		return "Teacher: " + name + ", " + phone + ", " + subject;
	}
};