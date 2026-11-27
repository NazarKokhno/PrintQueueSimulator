#include "Client.h"

Client::Client(std::string name = "NoInfo")
	: name(name), id(++IDCount) {}

int Client::GetID() const
{
	return id;
}

std::string Client::GetName() const
{
	return name;
}

int Client::IDCount = 0;