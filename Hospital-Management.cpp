#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "=== DHQ HOSPITAL KOTLI - OPD SLIP ===" << endl;
    string name, disease;
    int age, token;
    float temp;
    cout << "Patient Name: "; cin >> name;
    cout << "Age: "; cin >> age;
    cout << "Fever Temprature? "; cin >> temp;
    cout << "Disease? "; cin >> disease;
    token = 100 + age;
    cout << "\n--- OPD SLIP ---" << endl;
    cout << "Token No: " << token << endl;
    cout << "Name: " << name << " | Age: " << age << endl;
    cout << "Disease: " << disease << endl;
    if(temp > 102) {
        cout << "Doctor: Dr. Ahmed - Room No 3" << endl;
        cout << "Medicine: Panadol + Test - URGENT" << endl;
        cout << "Fees: Rs 500" << endl;
    }
    else if(temp > 99) {
        cout << "Doctor: Dr. Fatima - Room No 1" << endl;
        cout << "Medicine: Panadol - 3 Din Araam" << endl;
        cout << "Fees: Rs 300" << endl;
    }
    else {
        cout << "Doctor: Dr. Ali - Room No 2" << endl;
        cout << "Medicince: Vitamin - Normal Hai" << endl;
        cout << "Fees: Rs 200" << endl;
    }
    return 0;
}
