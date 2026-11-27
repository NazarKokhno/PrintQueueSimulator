#pragma once
#include <string>

class PrintRecord
{
private:
    int clientID;
    std::string clientName;
    std::string documentName;
    std::string printTime;

public:
    PrintRecord(int clientID, std::string clientName,
        std::string documentName, std::string printTime);

    int GetClientID() const;
    std::string GetClientName() const;
    std::string GetDocumentName() const;
    std::string GetPrintTime() const;
};