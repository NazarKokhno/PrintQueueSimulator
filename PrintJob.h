#pragma once
#include <string>
#include "Client.h"

class PrintJob
{
private:
	const Client& client;
	std::string documentName;
	int priority;

public:
	PrintJob(const Client& client, std::string documentName, int priority);
	
	PrintJob(const PrintJob& other) = delete;
	PrintJob& operator=(const PrintJob& other) = delete;
	
	const Client& GetClient() const;
	
	std::string GetDocumentName() const;
	
	int GetPriority() const;
	
};