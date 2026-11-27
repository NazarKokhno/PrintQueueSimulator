#pragma once
#include <string>

class Client
{
	std::string name;
	int id;
	static int IDCount;

public:
	Client(std::string name);
	Client(const Client& other);

	int GetID() const;
	std::string GetName() const;
};