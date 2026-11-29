#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, city;
    int units;
    int choice;

    cout << "======================================" << endl;
    cout << "  PAKISTAN ELECTRICITY BILL CALCULATOR" << endl;
    cout << "  Made By Hammad - Kotli AJK" << endl;
    cout << "======================================" << endl;

    cout << "Enter Your Name: ";
    getline(cin, name);
    cout << "Enter City: ";
    getline(cin, city);

    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. Open Electricity Bill" << endl;
        cout << "2. Way To Save Electricity" << endl;
        cout << "3. Load-Shedding Reminder" << endl;
        cout << "4. Off" << endl;
        cout << " Enter(1-4): ";
        cin >> choice;

        if (choice == 1) {
            cout << "\nIs How Many Units Used This Month? ";
            cin >> units;

            float bill = 0;
            float rate = 0;

            // According to Pakistan WAPDA rates
            if (units <= 100) {
                rate = 22.95;
                bill = units * rate;
                cout << "You are below 100 units- Low rate" << endl;
            } else if (units <= 200) {
                rate = 28.5;
                bill = units * rate;
                cout << "You are at 200 units -Medium rate" << endl;
            } else if (units <= 300) {
                rate = 34.5;
                bill = units * rate;
                cout << "You are at 300 units - Expensive rate" << endl;
            } else {
                rate = 42.0;
                bill = units * rate;
                cout << "You are above 300 units - Very expensive rate!" << endl;
            }

            float tax = bill * 0.15; // 15% Tax
            float total = bill + tax + 100; // 100 Meter Rent

            cout << "\n--- BILL REPORT ---" << endl;
            cout << "Name: " << name << endl;
            cout << "City: " << city << endl;
            cout << "Units: " << units << endl;
            cout << "Rate: " << rate << " Rs per Unit" << endl;
            cout << "Electricity Bill: " << bill << " Rs" << endl;
            cout << "Tax (15%): " << tax << " Rs" << endl;
            cout << "Meter Rent: 100 Rs" << endl;
            cout << "TOTAL BILL: " << total << " Rs" << endl;

            if (units > 300) {
                cout << "\nWARNING: Your Bill is very high!" << endl;
                cout << "If less 100 units " << (units-100)*rate << " Rs will remain." << endl;
            }
        }
        else if (choice == 2) {
            cout << "\n--- Electricity saving 5 ways---" << endl;
            cout << "1. Use sunlight in day" << endl;
            cout << "2. Use Fan at 1" << endl;
            cout << "3. Unplug Mobile Charger after using" << endl;
            cout << "4. Don't Open Fridge again and again" << endl;
            cout << "5. Off everything at night" << endl;
            cout << "\nIn Monthly 50-80 Units will save!" << endl;
        }
        else if (choice == 3) {
            int hour;
            cout << "\nElectricity Bill? Time (1-12): ";
            cin >> hour;
            cout << "Reminder !" << endl;
            cout << "Tomorrow " << hour << " Will Off." << endl;
            cout << "Charge Your mobile before this." << endl;
        }

    } while (choice != 4);

    cout << "\nThank You " << name << "! Save Electricity, Save Pakistan." << endl;
    return 0;
