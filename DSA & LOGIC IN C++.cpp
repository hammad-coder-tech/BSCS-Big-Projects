#include <iostream>
using namespace std;

int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

bool isPalindrome(int n) {
    int original = n, rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }
    return original == rev;
}

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

void fibonacci(int n) {
    int t1 = 0, t2 = 1;
    cout << "Fibonacci: ";
    for (int i = 0; i < n; i++) {
        cout << t1 << " ";
        int next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    cout << endl;
}

int main() {
    int choice;
    cout << "==============================\n";
    cout << "  DSA & LOGIC IN C++\n";
    cout << "  BSCS - University of Kotli\n";
    cout << "==============================\n";

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Prime Number Check\n";
        cout << "2. Palindrome Check\n";
        cout << "3. Factorial\n";
        cout << "4. Fibonacci Series\n";
        cout << "5. Bubble Sort\n";
        cout << "6. Binary Search\n";
        cout << "7. Reverse a Number\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int n;
            cout << "Enter number: ";
            cin >> n;
            if (isPrime(n)) cout << n << " is PRIME\n";
            else cout << n << " is NOT PRIME\n";
        }
        else if (choice == 2) {
            int n;
            cout << "Enter number: ";
            cin >> n;
            if (isPalindrome(n)) cout << n << " is PALINDROME\n";
            else cout << n << " is NOT PALINDROME\n";
        }
        else if (choice == 3) {
            int n;
            cout << "Enter number: ";
            cin >> n;
            cout << "Factorial = " << factorial(n) << endl;
        }
        else if (choice == 4) {
            int n;
            cout << "How many terms? ";
            cin >> n;
            fibonacci(n);
        }
        else if (choice == 5) {
            int n;
            cout << "How many numbers? ";
            cin >> n;
            int arr[100];
            cout << "Enter " << n << " numbers:\n";
            for (int i = 0; i < n; i++) cin >> arr[i];
            bubbleSort(arr, n);
            cout << "Sorted: ";
            for (int i = 0; i < n; i++) cout << arr[i] << " ";
            cout << endl;
        }
        else if (choice == 6) {
            int arr[7] = {10, 20, 30, 40, 50, 60, 70};
            int key;
            cout << "Array: 10 20 30 40 50 60 70\n";
            cout << "Enter number to search: ";
            cin >> key;
            int result = binarySearch(arr, 7, key);
            if (result != -1) cout << "Found at index " << result << endl;
            else cout << "Not Found!\n";
        }
        else if (choice == 7) {
            int n, rev = 0;
            cout << "Enter number: ";
            cin >> n;
            int temp = n;
            while (temp > 0) {
                rev = rev * 10 + temp % 10;
                temp = temp / 10;
            }
            cout << "Reversed = " << rev << endl;
        }
        else if (choice == 8) {
            cout << "Thanks! Made by BSCS Student - UoK Kotli\n";
        }
        else {
            cout << "Wrong choice! Try again.\n";
        }

    } while (choice != 8);

    return 0;
