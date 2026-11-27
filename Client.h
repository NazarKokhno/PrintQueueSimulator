#pragma once
#include <string>

class Client
{
private:
	std::string name;
	int id;
	static int IDCount;

public:
	Client(std::string name = "NoInfo");
	Client(const Client& other) = delete;
	Client& operator=(const Client& other) = delete;
	
	int GetID() const;
	std::string GetName() const;
};