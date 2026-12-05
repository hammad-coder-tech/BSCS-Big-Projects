#include <iostream>
using namespace std;
int main(){
    double cash, gold, silver, bank, loan;
    cout << "=== Zakat Calculator - By Hammad ===\n";
    cout << "Cash on Hand (Rs): "; cin >> cash;
    cout << "In Bank  (Rs): "; cin >> bank;
    cout << "Gold Value (Rs): "; cin >> gold;
    cout << "Silver Value (Rs): "; cin >> silver;
    cout << "Loan  (Rs): "; cin >> loan;

    double total = cash + bank + gold + silver - loan;
    double nisab = 135000; // Approx Nisab 2026

    cout << "\nTotal Assets: Rs." << total << "\n";
    if(total >= nisab){
        double zakat = total * 0.025;
        cout << "Zakat: Rs." << zakat << "\n";
        cout << "according to 2.5% .\n";
    } else {
        cout << "Zakat is not consider, You are less than eligibility.\n";
    }
    return 0;
