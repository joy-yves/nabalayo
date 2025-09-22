#include <iostream>
using namespace std;

bool isPalindrome(int x) {
    if (x < 0) return false;
    long long reversed = 0, temp = x;
    while (temp != 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    return reversed == x;
}

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;
    if (isPalindrome(x))
        cout << x << " is a palindrome." << endl;
    else
        cout << x << " is NOT a palindrome." << endl;
    return 0;
}
