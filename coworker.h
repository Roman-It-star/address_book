#pragma once
#include "person.h"


class Coworker : public Person {
	std::string name, phone, company;
public:
	Coworker(std::string name, std::string phone, std::string company)
		: name(name), phone(phone), company(company) {
	}


	std::string getInfo() const override {
		return "Coworker: " + name + ", " + phone + ", " + company;
	}
};
