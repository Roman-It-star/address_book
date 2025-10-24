#pragma once
#include <string>


class Person {
public:
	virtual std::string getInfo() const = 0;
	virtual ~Person() = default;
};