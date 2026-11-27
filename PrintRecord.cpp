#include "PrintRecord.h"

PrintRecord::PrintRecord(int clientID, std::string clientName,
	std::string documentName, std::string printTime)
	: clientID(clientID),
	clientName(clientName),
	documentName(documentName),
	printTime(printTime) {}

int PrintRecord::GetClientID() const
{
	return clientID;
}

std::string PrintRecord::GetClientName() const
{
	return clientName;
}

std::string PrintRecord::GetDocumentName() const
{
	return documentName;
}

std::string PrintRecord::GetPrintTime() const
{
	return printTime;
}

std::ostream& operator<<(std::ostream& output, const PrintRecord& record)
{
	output << record.GetClientID()
		<< " - " << record.GetClientName()
		<< " - " << record.GetDocumentName()
		<< " - " << record.GetPrintTime();

	return output;
}
