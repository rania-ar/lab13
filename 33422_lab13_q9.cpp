
#include <iostream>
using namespace std;
struct complex {
	int real;
	int comp;
};
void sum(complex & c1, complex & c2) {
	cout << "Sum: " << (c1.real + c2.real) << "+" << (c2.comp + c1.comp) << "i" << endl;
}
void product(complex& c1, complex& c2) {
	cout << "Product: " << ((c1.real * c2.real) - (c1.comp * c2.comp)) << "+" << ((c1.real * c2.comp) + (c1.comp * c2.real));


}
int main()
{
	complex c1{ 3,4 };
	complex c2;
	cout <<"First"<< c1.real << "+" << c1.comp << "i" << endl;
	cout << "Enter real and complex part of complex number" << endl;
	cin >> c2.real >> c2.comp;
	cout << "Second"<<c2.real << "+" << c2.comp << "i" << endl;
	sum(c1, c2);
	product(c1, c2);
	}
