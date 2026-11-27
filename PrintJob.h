#pragma once
#include <ostream>
#include <string>
#include "Client.h"

class PrintJob
{
private:
        int clientID = 0;
    std::string clientName;
    std::string documentName;
    int priority = 0;

public:
    PrintJob() = default;

    PrintJob(const Client& client, std::string documentName, int priority);

    int GetClientID() const;
    std::string GetClientName() const;
    std::string GetDocumentName() const;
    int GetPriority() const;
};

std::ostream& operator<<(std::ostream& output, const PrintJob& job);