#include <iostream>
#include "Client.h"
#include "PrintJob.h"
#include "PrintRecord.h"
#include "QueuePriority.h"
#include "Queue.h"
#include "Printer.h"

using namespace std;

int main()
{
	Printer printer(10, 100);

	Client client1("Nazar");
	Client client2("Anna");
	Client client3("Oleg");

	printer.AddJob(PrintJob(client1, "document1.txt", 1));
	printer.AddJob(PrintJob(client2, "document2.txt", 5));
	printer.AddJob(PrintJob(client3, "document3.txt", 3));

	printer.ShowQueue();

	printer.PrintNext();
	printer.PrintNext();
	printer.PrintNext();

	/*printer.ShowHistory();*/

}

