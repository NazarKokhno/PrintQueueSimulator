#include "PrintJob.h"

PrintJob::PrintJob(const Client& client, std::string documentName, int priority)
    : clientID(client.GetID()),
    clientName(client.GetName()),
    documentName(documentName),
    priority(priority)
{}

int PrintJob::GetClientID() const
{
    return clientID;
}

std::string PrintJob::GetClientName() const
{
    return clientName;
}

std::string PrintJob::GetDocumentName() const
{
    return documentName;
}

int PrintJob::GetPriority() const
{
    return priority;
}

std::ostream& operator<<(std::ostream& output, const PrintJob& job)
{
    output << job.GetClientName()
        << " - " << job.GetDocumentName()
        << " - priority: " << job.GetPriority();

    return output;
}