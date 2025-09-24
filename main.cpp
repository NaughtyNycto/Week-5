#include <cmath>
#include <iostream>
#include <windows.h>

using namespace std;

// Problem 11
//
// int main() {
//     int num;
//     int positives = 0, negatives = 0, count = 0;
//     double total;
//
//     cout << "Enter integers (end with 0): ";
//
//     while (true) {
//         cin >> num;
//         if (num == 0) break;
//
//         total += num;
//         count++;
//
//         if (num > 0)
//             positives++;
//         else if (num < 0)
//             negatives++;
//     }
//
//     if (count == 0) {
//         cout << "No numbers are entered except 0" << endl;
//     } else {
//         float average = total/count;
//         cout << "The number of positives is " << positives << endl;
//         cout << "The number of negatives is " << negatives << endl;
//         cout << "The total is " << total << endl;
//         cout << "The average is " << average << endl;
//     }
// }


// Problem 12
//
// int main() {
//     int n;
//     cout << "Enter a positive number: ";
//     cin >> n;
//
//     int count = 1;
//     while (count <= n) {
//         int j = 1;
//         while (j <= n) {
//             cout << "*";
//             j++;
//         }
//         cout << endl;
//         count++;
//     }
// }


// Problem 13
//
// int main() {
//     int n;
//     cout << "Enter a positive number: ";
//     cin >> n;
//
//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
// }


// Problem 14
//
// int main() {
//     int n;
//     int num=1;
//
//     cout << "Enter a number: ";
//     cin >> n;
//
//     if (n>0) {
//     while (num<=n) {
//         for (int i=0; i<num; i++) {
//             cout <<num;
//         }
//         num++;
//         cout << endl;
//     }
//     } else if (n==0) {
//         cout <<"The depth is 0";
//     } else cout <<"Invalid depth";
// }


// Problem 15
//
// int main() {
//     double n;
//     double num=1;
//     double sum=0;
//
//     cout << "Enter a number: ";
//     cin >> n;
//
//     while (n >= num) {
//         sum = sum + 1/num;
//         num++;
//     }
//     cout << "The sum is: " << sum << endl;
// }


// Problem 16
//
// int main() {
//     double baseRent = 1000;
//     double increaseRate = 0.03;
//     int years = 5;
//
//     double totalRentAllYears = 0.0;
//     double currentRent = baseRent;
//
//     for (int year = 1; year <= years; year++) {
//         double yearlyTotal = currentRent * 12;
//         totalRentAllYears += yearlyTotal;
//
//         int dollars = (int)(yearlyTotal);
//         int cents = (int)((yearlyTotal - dollars) * 100 + 0.5);
//         cout << "The total for year " << year << " is $" << dollars << "." << cents << endl;
//
//         currentRent = currentRent * (1 + increaseRate);
//     }
//
//     int totalDollars = (int)(totalRentAllYears);
//     int totalCents = (int)((totalRentAllYears - totalDollars) * 100 + 0.5);
//     cout << "Total rent for all " << years << " years is $" << totalDollars << "." << totalCents << endl;
// }


// Problem 17
//
// int main () {
//     int n;
//     int sum=0;
//
//     cout << "Enter a positive number: ";
//     cin >> n;
//
//     if (n>10) {
//     while (n>9) {
//         sum = sum + n%10;
//         n=n/10;
//     }
//         cout << sum + n << endl;
//     } else cout << n + n%10 << endl;
// }


// Problem 18
//
// int main() {
//     int binary, decimal = 0, base = 1;
//
//     cout << "Enter a binary value: ";
//     cin >> binary;
//
//     int temp = binary;
//     while (temp > 0) {
//         int digit = temp % 10;
//         decimal += digit * base;
//         base *= 2;
//         temp /= 10;
//     }
//
//     cout << "The decimal number is " << decimal;
// }


// Problem 19
//
// int main() {
//     int number;
//
//     cout << "Enter a number: ";
//     cin >> number;
//
//     if (number == 0 || number == 1) {
//         cout << number;
//     } else {
//         int divisor = 2;
//
//         while (number > 1) {
//             if (number % divisor == 0) {
//                 cout << divisor << " ";
//                 number = number / divisor;
//             } else {
//                 divisor++;
//             }
//         }
//     }
// }


// Problem 21
//
// int main() {
//     int sec;
//
//     cout << "Enter the number of seconds: ";
//     cin >> sec;
//
//     while (sec > 0) {
//         cout << sec << " second(s) remaining" << endl;
//         Sleep(1000);
//         sec--;
//     }
//     cout << "Stopped" << endl;
// }


// Problem 22

int main() {
    double km=1.609;
    int count=10;
    int mile=1;

    cout << "Miles: " << "       Kilometers: " <<endl;
    while (count>0) {
        cout << mile << "              " << mile*km<< endl;
        mile++;
        count--;
    }
}