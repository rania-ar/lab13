

#include <iostream>
using namespace std;
struct course {
	string coursename;
	double gpa;
};
struct address {
	string street;
	string city;
	string state;
	int zip;
};
struct info {
	double cgpa;
	course courses;
	address addresses;
};
int main()
{
	info s1;
	cout << "Enter cgpa:"<<endl;
	cin >> s1.cgpa;
	cout << "Enter course info, course name: ";
	cin >> s1.courses.coursename;
	cout << "Enter course info, gpa: ";
	cin >> s1.courses.gpa;
	cout << "Enter address info, street: ";
	cin >> s1.addresses.street;
	cout << "Enter address, city: ";
	cin >> s1.addresses.city;
	cout << "Enter address, state: ";
	cin >> s1.addresses.state;
	cout << "Enter address, zip: ";
	cin >> s1.addresses.zip;
	info s2;
	cout << "Enter cgpa:" << endl;
	cin >> s2.cgpa;
	cout << "Enter course info, course name: ";
	cin >> s2.courses.coursename;
	cout << "Enter course info, gpa: ";
	cin >> s2.courses.gpa;
	cout << "Enter address info, street: ";
	cin >> s2.addresses.street;
	cout << "Enter address, city: ";
	cin >> s2.addresses.city;
	cout << "Enter address, state: ";
	cin >> s2.addresses.state;
	cout << "Enter address, zip: ";
	cin >> s2.addresses.zip;
	if (s2.courses.gpa < s1.courses.gpa) {
		cout << "Student 1 has a higher gpa in " << s2.courses.coursename;

	}
	if (s2.cgpa < s1.cgpa) {
		cout << "Student 1 has a higher cgpa";

	}

}

