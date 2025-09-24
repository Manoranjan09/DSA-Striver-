#include <iostream>
using namespace std;

int findLargestDigit(int n) {
    int largest = 0;
    while (n > 0) {
        int digit = n % 10; 
        if (digit > largest) {
            largest = digit; 
        }
        n = n/10; 
    }

    return largest;
}

int main() {
    int number;

    cout << "Enter a number: ";
    cin >> number;

    int largestDigit = findLargestDigit(number);

    cout << "The largest digit in " << number << " is: " << largestDigit << endl;

    return 0;
}
