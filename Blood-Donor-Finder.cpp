#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;

struct Donor {
    string name;
    string bloodGroup;
    string city;
    string phone;
    int age;
    int lastDonationMonthsAgo; // Last Donation
};

vector<Donor> donors;

// Already take some Donors for test
void loadDefaultDonors() {
    donors.push_back({"Hammad", "O+", "Kotli", "0345-0000000", 21, 6});
    donors.push_back({"Ali Raza", "B+", "Kotli", "0300-0000000", 24, 8});
    donors.push_back({"Ayesha", "A+", "Muzaffarabad", "0355-1122334", 22, 12});
    donors.push_back({"Bilal", "O-", "Islamabad", "0333-9988776", 25, 3});
    donors.push_back({"Sana", "AB+", "Lahore", "0300-5544332", 23, 9});
    donors.push_back({"Usman", "B-", "Kotli", "0346-2233445", 27, 15});
}

void saveToFile(Donor d) {
    ofstream file("donors.txt", ios::app);
    file << d.name << " | " << d.bloodGroup << " | " << d.city << " | " << d.phone << " | Age: " << d.age << endl;
    file.close();
}

void registerDonor() {
    Donor d;
    cout << "\n--- BLOOD DONOR REGISTER  ---" << endl;
    cin.ignore();
    cout << "Naam: ";
    getline(cin, d.name);
    cout << "Blood Group (O+ / O- / A+ / A- / B+ / B- / AB+ / AB-): ";
    getline(cin, d.bloodGroup);
    cout << "City: ";
    getline(cin, d.city);
    cout << "Phone Number: ";
    getline(cin, d.phone);
    cout << "Age: ";
    cin >> d.age;
    cout << "Last Donations? (How many Months ago): ";
    cin >> d.lastDonationMonthsAgo;

    if (d.age < 18) {
        cout << "Sorry! Less than 18 year old can't donate blood." << endl;
        return;
    }
    if (d.lastDonationMonthsAgo < 3) {
        cout << "You cannot donate blood! 3 Months not completed." << endl;
        cout << "You" << 3 - d.lastDonationMonthsAgo << " You can donate after month." << endl;
        return;
    }

    donors.push_back(d);
    saveToFile(d);
    cout << "\nJAZAKALLAH " << d.name << "! You are donor." << endl;
    cout << "For saving someone's life Your name is save." << endl;
}

void findDonor() {
    string needGroup, needCity;
    cout << "\n--- FIND BLOOD---" << endl;
    cin.ignore();
    cout << "Which Blood Group? (O+ / B+ ...): ";
    getline(cin, needGroup);
    cout << "Which city? (Kotli / Lahore ... Or 'All' ): ";
    getline(cin, needCity);

    cout << "\n--- AVAILABLE DONORS ---" << endl;
    bool found = false;
    int count = 0;
    for (auto d : donors) {
        // Blood Group should match , and City too 
        if(d.bloodGroup == needGroup && (needCity == "All" || d.city == needCity)) {
            // Check 
            if (d.lastDonationMonthsAgo >= 3 && d.age >= 18) {
                count++;
                cout << count << ". " << d.name
                     << " | Group: " << d.bloodGroup
                     << " | City: " << d.city
                     << " | Phone: " << d.phone
                     << " | Age: " << d.age << endl;
                found = true;
            }
        }
    }
    if (!found) {
        cout << "Sorry! No donor for this blood group." << endl;
        cout << " 'All'." << endl;
        cout << "Emergency: Rescue 1122  Call ." << endl;
    } else {
        cout << "\nTotal " << count << " Donors are available. Call quickly!" << endl;
    }
}

void showAllDonors() {
    cout << "\n--- ALL DONORS (" << donors.size() << ") ---" << endl;
    for (int i = 0; i < donors.size(); i++) {
        string status = "READY";
        if (donors[i].lastDonationMonthsAgo < 3) status = "CAN'T DONATE RIGHT NOW";
        cout << i+1 << ". " << donors[i].name
             << " | " << donors[i].bloodGroup
             << " | " << donors[i].city
             << " | " << donors[i].phone
             << " | " << status << endl;
    }
}

void showBloodInfo() {
    cout << "\n--- BLOOD GROUP Details---" << endl;
    cout << "O+ : majority people, Can donate everyone(Positive walon ko)" << endl;
    cout << "O- : Very rare, Can give everyone" << endl;
    cout << "AB+ : Can take from everyone" << endl;
    cout << "AB- : very rare" << endl;
    cout << "\n1 time donation will save 3 people lifes!" << endl;
    cout << "Can donate blood after 3 months." << endl;
}

int main() {
    loadDefaultDonors();
    int choice;

    cout << "=========================================" << endl;
    cout << "  PAKISTAN BLOOD DONOR FINDER" << endl;
    cout << "  Donate Blood, Save life" << endl;
    cout << "  Made By Hammad - Kotli AJK - In C++" << endl;
    cout << "=========================================" << endl;

    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. Register Donor" << endl;
        cout << "2. Find Blood (Emergency)" << endl;
        cout << "3. Review all donors" << endl;
        cout << "4. Blood Group details" << endl;
        cout << "5. Close" << endl;
        cout << "enter (1-5): ";
        cin >> choice;

        if (choice == 1) registerDonor();
        else if (choice == 2) findDonor();
        else if (choice == 3) showAllDonors();
        else if (choice == 4) showBloodInfo();
        else if (choice == 5) cout << "Allah Hafiz! Donate Blood, save lifes." << endl;
        else cout << "Wrong Number!" << endl;

    } while (choice != 5);
    return 0;
