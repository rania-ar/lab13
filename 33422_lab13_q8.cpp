
#include <iostream>
#include <string> 
using namespace std;
struct student {
    string name;
    int rollnumber;
    float marks;
};

int main() {
    int N;
    cout << "Enter the number of students (N): ";
    cin >> N;
    student* students = new student[N];
    cout << "Enter information for " << N << " students:" << endl;
    for (int i = 0; i < N; ++i) {
        cout << "Student " << i + 1 << ":" << endl;
        cout << "Enter name: ";
        cin.ignore();
        getline(cin, students[i].name); 
        cout << "Enter roll number: ";
        cin >> students[i].rollnumber;
        cout << "Enter marks: ";
        cin >> students[i].marks;
    }

   
    cout << "Displaying information of " << N << " students:" << endl;
    for (int i = 0; i < N; ++i) {
        cout << "Student " << i + 1 << ":" << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Roll Number: " << students[i].rollnumber << endl;
        cout << "Marks: " << students[i].marks << endl;
    }
    delete[] students;
   
}
