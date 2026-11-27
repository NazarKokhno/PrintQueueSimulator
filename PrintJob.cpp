#include "PrintJob.h"

PrintJob::PrintJob(const Client& client, std::string documentName, int priority)
    : client(client), documentName(documentName), priority(priority) {}

const Client& PrintJob::GetClient() const
{
    return client;
}

std::string PrintJob::GetDocumentName() const
{
    return documentName;
}

int PrintJob::GetPriority() const
{
    return priority;
}