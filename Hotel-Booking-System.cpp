#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Room {
    int roomNo;
    string type; // Single, Double, Family
    double price;
    bool booked;
};

int main() {
    vector<Room> rooms = {
        {101, "Single", 3000, false},
        {102, "Double", 5000, false},
        {103, "Family", 8000, false},
        {104, "Deluxe", 12000, false},
        {105, "Single", 3000, false}
    };
    int choice;
    cout << "=== Hammad Hotel Booking System - Kotli ===\n";
    while(true){
        cout << "\n1. Show All Rooms\n2. Book Room\n3. Checkout / Bill\n4. Exit\nChoose: ";
        cin >> choice;
        if(choice==1){
            for(auto &r: rooms) cout << "Room " << r.roomNo << " | " << r.type << " | Rs." << r.price << " | " << (r.booked?"Booked":"Available") << "\n";
        }
        else if(choice==2){
            int no, days;
            cout << "Room No: "; cin >> no;
            cout << "How many days: "; cin >> days;
            for(auto &r: rooms){
                if(r.roomNo==no && !r.booked){ r.booked=true; cout << "Booked! Total Bill: Rs." << r.price*days << "\n"; }
                else if(r.roomNo==no && r.booked) cout << "This room is already Booked!\n";
            }
        }
        else if(choice==3){
            int no; cout << "Room No for Checkout: "; cin >> no;
            for(auto &r: rooms) if(r.roomNo==no){ r.booked=false; cout << "Checkout Done. Shukriya!\n"; }
        }
        else if(choice==4) break;
    }
    return 0;
}
