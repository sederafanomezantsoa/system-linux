#include<iostream>
#include<string>
using namespace std;
class CommandeShell
{
	private:
	string commande;
	public:
		CommandeShell();
		~CommandeShell();
		void setCommande(string cmd);
		string getCommande();
		void executerCommande();
};
