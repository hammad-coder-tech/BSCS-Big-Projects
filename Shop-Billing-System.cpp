#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "===  KIRYANA STORE - KOTLI ===" << endl;
    string items[100];
    int price[100], qty[100];
    int n;
    cout << "How many things you buy? ";
    cin >> n;

    int total = 0;
    for(int i=0; i<n; i++) {
        cout << "\nThings " << i+1 << " Name: ";
        cin >> items[i];
        cout << "Price: ";
        cin >> price[i];
        cout << "Quantity: ";
        cin >> qty[i];
        total += price[i] * qty[i];
    }

    cout << "\n========== BILL ==========" << endl;
    for(int i=0; i<n; i++) {
        cout << items[i] << " x " << qty[i] << " = Rs " << price[i]*qty[i] << endl;
    }
    cout << "--------------------------" << endl;
    cout << "Total: Rs " << total << endl;

    int discount = 0;
    if(total > 5000) {
        discount = total * 0.10;
        cout << "Discount (10%): -Rs " << discount << endl;
    }
    cout << "Pay: Rs " << total - discount << endl;
    cout << "Congratulations! Have a great Day - Hammad Store" << endl;
    return 0;
