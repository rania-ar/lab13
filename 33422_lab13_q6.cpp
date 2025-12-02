

#include <iostream>
using namespace std;
struct phone {
	int areacode;
	int exchange;
	int number;
};


int main()
{
	phone p1{ 212,555,1212 };
	phone p2;
	cout << "My number is : (" << p1.areacode << ") " << p1.exchange << "-" << p1.number<<endl;
	cout << "Enter area code: "<<endl;
	cin >> p2.areacode;
	cout << "Enter exchange: "<<endl;
	cin >> p2.exchange;
	cout << "Enter number: "<<endl;
	cin >> p2.number;
	cout << "Your number is : (" << p2.areacode << ") " << p2.exchange << "-" << p2.number;
}

