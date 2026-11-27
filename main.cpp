#include <iostream>
#include "Client.h"
#include "PrintJob.h"


using namespace std;

int main()
{
	Client client("Georgiy");

	PrintJob job(client, "name.txt", 2);
	
	

}

