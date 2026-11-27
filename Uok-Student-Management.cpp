#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Student {
    string name;
    string rollNo;
    float marks[5];
    float cgpa;
};

float calculateCGPA(float marks[]) {
    float total = 0;
    for(int i=0; i<5; i++) total += marks[i];
    float avg = total / 5;
    if(avg >= 85) return 4.0;
    else if(avg >= 80) return 3.8;
    else if(avg >= 75) return 3.5;
    else if(avg >= 70) return 3.0;
    else if(avg >= 60) return 2.5;
    else return 2.0;
}

int main() {
    int n;
    cout << "=== UNIVERSITY OF KOTLI ===" << endl;
    cout << "Student Management System" << endl;
    cout << "How many students will add? ";
    cin >> n;

    ofstream file("UoK-Students.txt");

    for(int i=0; i<n; i++) {
        Student s;
        cout << "\n--- Student " << i+1 << " ---" << endl;
        cout << "Name: "; cin >> s.name;
        cout << "Roll No (UoK-2027-001): "; cin >> s.rollNo;
        cout << "Enter 5 subject marks:" << endl;
        for(int j=0; j<5; j++) {
            cout << "Subject " << j+1 << ": ";
            cin >> s.marks[j];
        }
        s.cgpa = calculateCGPA(s.marks);

        cout << "\nResult: " << s.name << " - CGPA: " << s.cgpa;
        if(s.cgpa >= 3.5) cout << " - EXCELLENT! Ready for the scholarship";
        else if(s.cgpa >= 3.0) cout << " - GOOD - More Hard Work";
        else cout << " - NEED IMPROVEMENT";

        // File me Save
        file << "Name: " << s.name << " | Roll: " << s.rollNo << " | CGPA: " << s.cgpa << endl;
    }
    file.close();
    cout << "\n\nAll students file save- UoK-Students.txt" << endl;
    return 0;
