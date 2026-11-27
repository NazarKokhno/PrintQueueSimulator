#include <iostream>
#include "Client.h"
#include "PrintJob.h"
#include "PrintRecord.h"


using namespace std;

int main()
{
	Client client("Georgiy");

	PrintJob job(client, "name.txt", 2);
	cout << job.GetClient().GetName() << endl;
	cout << job.GetClient().GetID() << endl;
	cout << job.GetDocumentName() << endl;
	cout << job.GetPriority() << endl;


	

}

