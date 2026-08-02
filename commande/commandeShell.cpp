#include<iostream>
#include<string>
#include "commandeShell.h"
using namespace std;
CommandeShell::CommandeShell()
{
}
CommandeShell::~CommandeShell()
{
}
string CommandeShell::getCommande()
{
	return commande;
}
void CommandeShell::setCommande(string cmd)
{
	commande = cmd;
}
void CommandeShell::executerCommande()
{
string cmd = CommandeShell::getCommande();
	system(cmd.c_str());
}
