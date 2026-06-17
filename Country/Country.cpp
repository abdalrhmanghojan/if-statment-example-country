#include <iostream>
#include <string>
using namespace std;
enum enCountry{Syrai=1,Jourdn=2,Egypt=3,Iraq=4,Tunias=5,Oman=6,Yaman=7};
void ReadCountry()
{
	cout << "*********************************************\n";
	cout << "(1) Syari\n";
	cout << "(2) Jourdn\n";
	cout << "(3) Egypt\n";
	cout << "(4) Iraq\n";
	cout << "(5) Tunias\n";
	cout << "(6) Oman\n";
	cout << "(7) Yaman\n";
	cout << "(8) Othares\n";
	cout << "*********************************************\n";
	cout << "Your chosie are :";
	cout << "\a";
}
void PrintCountry()
{
	int Numcountry;
	cin >> Numcountry;
	enCountry Country;
	Country = (enCountry)Numcountry;
	switch (Country)
	{
	case enCountry::Syrai:
		cout << "Your country is Syari";
		break;
	case enCountry::Jourdn:
		cout << "Your country is Jourdn";
		break;
	case enCountry::Egypt:
		cout << "Your country is Egypt";
		break;
	case enCountry::Iraq:
		cout << "Your country is Iarq";
		break;
	case enCountry::Tunias:
		cout << "Your country is Tunias";
		break;
	case enCountry::Oman:
		cout << "Your country is Oman";
		break;
	case enCountry::Yaman:
		cout << "Your country is Yaman";
		break;

	default:
		cout << "not of last countries !";
		break;
	}
}
int main()
{
	ReadCountry();
	PrintCountry();
	return 0;
}