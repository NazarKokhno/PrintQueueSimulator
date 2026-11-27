#pragma once
#include "PrintJob.h"
#include "PrintRecord.h"
#include "Queue.h"
#include "QueuePriority.h"

class Printer
{
private:
    QueuePriority<PrintJob> jobQueue;
    Queue<PrintRecord> printHistory;

public:
    Printer(int queueSize, int historySize);
    void AddJob(const PrintJob& job);
    void ShowQueue() const;
    void PrintNext();
    void ShowHistory() const;
};