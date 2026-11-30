#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Book {
    string title;
    string subject;
    string author;
    bool available = true;
    string issuedTo = "";
};

vector<Book> library = {
    {"C++ Programming", "Programming", "Dr. Asad", true, ""},
    {"Python Basics", "Programming", "Sir Bilal", true, ""},
    {"Data Structures", "CS", "Dr. Sana", true, ""},
    {"Islamic Studies Notes", "Islamiyat", "Sir Imran", true, ""},
    {"Pakistan Studies Notes", "Pak Studies", "Madam Ayesha", true, ""},
    {"Calculus", "Maths", "Dr. Kamran", true, ""},
};

void showAllBooks() {
    cout << "\n--- LIBRARY All Books ---" << endl;
    for (int i = 0; i < library.size(); i++) {
        cout << i+1 << ". " << library[i].title
             << " | Subject: " << library[i].subject
             << " | Author: " << library[i].author;
        if (library[i].available) {
            cout << " | STATUS: AVAILABLE - You Can Borrow" << endl;
        } else {
            cout << " | STATUS: ISSUED - " << library[i].issuedTo << " Near it" << endl;
        }
    }
}

void searchBook() {
    string search;
    cout << "\nWhich Book? Name Of Subject: ";
    cin.ignore();
    getline(cin, search);

    bool found = false;
    for (auto b : library) {
        if (b.title == search || b.subject == search) {
            cout << "\nGet it!" << endl;
            cout << "Book: " << b.title << endl;
            cout << "Subject: " << b.subject << endl;
            cout << "Author: " << b.author << endl;
            if (b.available) cout << "Available - Take it" << endl;
            else cout << "Not Available - " << b.issuedTo << " Near it" << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "This Book is not available in library." << endl;
        cout << "You can Request for this." << endl;
    }
}

void issueBook() {
    int num;
    string name;
    showAllBooks();
    cout << "\nWhich Book You want? Enter Number(1-6): ";
    cin >> num;
    if (num < 1 || num > library.size()) {
        cout << "Wrong Number!" << endl;
        return;
    }
    if (!library[num-1].available) {
        cout << "Another Person have this Book!" << endl;
        return;
    }
    cout << "Enter Your Name: ";
    cin.ignore();
    getline(cin, name);
    library[num-1].available = false;
    library[num-1].issuedTo = name;
    cout << "\n Congratulations " << name << "!" << endl;
    cout << "Book '" << library[num-1].title << "' This Book is Yours." << endl;
    cout << "You Have to return within 7 Days." << endl;
}

void returnBook() {
    int num;
    showAllBooks();
    cout << "\nWhich Book you want to return? Enter Number: ";
    cin >> num;
    if (num < 1 || num > library.size()) {
        cout << "Enter Number!" << endl;
        return;
    }
    library[num-1].available = true;
    library[num-1].issuedTo = "";
    cout << "\nCongratulations! Book is return." << endl;
}

void addNewBook() {
    Book newBook;
    cout << "\n--- ADD New Book ---" << endl;
    cin.ignore();
    cout << "Enter Book Name: ";
    getline(cin, newBook.title);
    cout << "Subject: ";
    getline(cin, newBook.subject);
    cout << "Author: ";
    getline(cin, newBook.author);
    newBook.available = true;
    library.push_back(newBook);
    cout << "Book is Add!" << endl;
}

int main() {
    int choice;
    cout << "======================================" << endl;
    cout << "  KOTLI UNIVERSITY LIBRARY MANAGER" << endl;
    cout << "  Made By Hammad - BSCS, Kotli AJK" << endl;
    cout << "  In C++" << endl;
    cout << "======================================" << endl;

    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. Check All Books" << endl;
        cout << "2. Search Book" << endl;
        cout << "3. Borrow Book (Issue)" << endl;
        cout << "4. When Return (Return)" << endl;
        cout << "5. Add new Book" << endl;
        cout << "6. Close it" << endl;
        cout << "Enter(1-6): ";
        cin >> choice;

        if (choice == 1) showAllBooks();
        else if (choice == 2) searchBook();
        else if (choice == 3) issueBook();
        else if (choice == 4) returnBook();
        else if (choice == 5) addNewBook();
        else if (choice == 6) cout << "Allah Hafiz! Enjoy to read this Book." << endl;
        else cout << "Wrong Number!" << endl;

    } while (choice != 6);
    return 0;
