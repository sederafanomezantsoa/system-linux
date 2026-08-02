#include<iostream>
#include<string>

#include "commandeShell.h"
using namespace std;
int main(int argc,char* argv[])
{
	string commande="sudo ";
	CommandeShell *cmd = new CommandeShell();
for(int i=1;  i<argc; i++)
{
	commande = commande+ argv[i]+" ";
}
	
	cmd -> setCommande(commande);
	cmd -> executerCommande();
}
