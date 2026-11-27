#include <ctime>
#include <stdexcept>
#include "Printer.h"

Printer::Printer(int queueSize,int historySize)
    : jobQueue(queueSize), printHistory(historySize){}

void Printer::AddJob(const PrintJob& job)
{
    int priority = job.GetPriority();
    jobQueue.Add(job, priority);
}

void Printer::ShowQueue() const
{
    jobQueue.Show();
}

void Printer::PrintNext()
{
    if (jobQueue.IsEmpty())
        throw std::runtime_error("No print jobs in queue");

    std::time_t now = std::time(nullptr);

    char buffer[80];
    std::tm localTime;
    localtime_s(&localTime, &now);

    std::strftime(buffer, sizeof(buffer), "%H:%M:%S", &localTime);

    std::string printTime = buffer;
    
    PrintJob job = jobQueue.Extract();
    int clientID = job.GetClientID();
    std::string cleindName = job.GetClientName();
    std::string DocumentName = job.GetDocumentName();
    
    PrintRecord rec(clientID, cleindName, DocumentName, printTime);
    
    printHistory.push(rec);
}

void Printer::ShowHistory() const
{
    printHistory.show();
}









