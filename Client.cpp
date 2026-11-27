#include "Client.h"

Client::Client(std::string name)
	: name(name), id(++IDCount)
{

}

Client::Client(const Client& other)
	: name(other.name), id(++IDCount) {}

int Client::GetID() const
{
	return id;
}

std::string Client::GetName() const
{
	return name;
}

int Client::IDCount = 0;