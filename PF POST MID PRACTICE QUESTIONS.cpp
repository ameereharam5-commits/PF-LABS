// PF POST MID PRACTICE QUESTIONS.cpp : This file contains the 'main' function. Program execution begins and ends there.


    
    //#include <iostream>
    //using namespace std;

    //int main() {
    //    int n;
    //    cout << "Enter n: ";
    //    cin >> n;

    //    for (int i = n; i >= 1; i--) {
    //        for (int j = 1; j <= i; j++) {
    //            cout << j << " ";
    //        }
    //        cout << endl;
    //    }
    //    return 0;
    ////}
    //#include <iostream>
    //#include <iomanip>
    //using namespace std;

    //int main() {
    //    for (int i = 1; i <= 10; i++) {
    //        for (int j = 1; j <= 10; j++) {
    //            cout << setw(4) << i * j;
    //        }
    //        cout << endl;
    //    }
    //    return 0;
    //}
    //#include <iostream>
    //using namespace std;

    //int main() {
    //    int n;
    //    cout << "Enter n: ";
    //    cin >> n;

    //    for (int i = 1; i <= n; i++) {
    //        for (int j = 1; j <= n; j++) {
    //            if (i == 1 || i == n || j == 1 || j == n)
    //                cout << "* ";
    //            else
    //                cout << "  ";
    //        }
    //        cout << endl;
    //    }
    //    return 0;
    //}
    //#include <iostream>
    //using namespace std;

    //int main() {
    //    int n;
    //    cout << "Enter N: ";
    //    cin >> n;

    //    for (int i = 1; i <= n; i++) {
    //        int fact = 1;
    //        int j = 1;
    //        while (j <= i) {
    //            fact *= j;
    //            j++;
    //        }
    //        cout << i << "! = " << fact << endl;
    //    }
    //    return 0;
    //}
    #include <iostream>
    using namespace std;

    int main() {
        for (int i = 100; i <= 200; i++) {
          int temp = i;
          int rev = 0;
          while (temp > 0) {
             rev = (rev * 10) + (temp % 10);
             temp /= 10;
          }
             if (rev == i) {
               cout << i << " ";
             }
        }
            cout << endl;
            return 0;
    }
    //#include <iostream>
    //using namespace std;
    //
    //int main() {
    //    for (int i = 1; i <= 999; i++) {
    //        int temp = i;
    //        int sum = 0;
    //        while (temp > 0) {
    //            int digit = temp % 10;
    //            sum += (digit * digit * digit);
    //            temp /= 10;
    //        }
    //        if (sum == i) {
    //            cout << i << " ";
    //        }
    //    }
    //    cout << endl;
    //    return 0;
    //}
    //#include <iostream>
    //using namespace std;
    //
    //int main() {
    //    int n;
    //    cout << "Enter n: ";
    //    cin >> n;
    //
    //    int totalSum = 0;
    //    int i = 1;
    //    while (i <= n) {
    //        int termSum = 0;
    //        int j = 1;
    //        while (j <= i) {
    //            termSum += j;
    //            j++;
    //        }
    //        totalSum += termSum;
    //        i++;
    //    }
    //    cout << "Sum = " << totalSum << endl;
    //    return 0;
    //}
//#include <iostream>
//using namespace std;
//
//int main() {
//    int n, num = 1;
//    cout << "Enter number of rows n: ";
//    cin >> n;
//
//    for (int i = 1; i <= n; i++) {
//        for (int j = 1; j <= i; j++) {
//            cout << num << " ";
//            num++;
//        }
//        cout << endl;
//    }
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main() {
//    int height;
//    cout << "Enter an odd height: ";
//    cin >> height;
//
//    int n = (height + 1) / 2;
//
//    // Upper half
//    for (int i = 1; i <= n; i++) {
//        for (int j = 1; j <= n - i; j++) cout << " ";
//        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
//        cout << endl;
//    }
//
//    // Lower half
//    for (int i = n - 1; i >= 1; i--) {
//        for (int j = 1; j <= n - i; j++) cout << " ";
//        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
//        cout << endl;
//    }
//
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main() {
//    int choice;
//    do {
//        cout << "\n--- MENU ---\n";
//        cout << "1. Print multiplication table of a number\n";
//        cout << "2. Calculate factorial of a number\n";
//        cout << "3. Check whether a number is prime\n";
//        cout << "4. Exit\n";
//        cout << "Enter your choice: ";
//        cin >> choice;
//
//        if (choice == 1) {
//            int num;
//            cout << "Enter number: ";
//            cin >> num;
//            for (int i = 1; i <= 10; i++) {
//                cout << num << " x " << i << " = " << num * i << endl;
//            }
//        }
//        else if (choice == 2) {
//            int num;
//            cout << "Enter number: ";
//            cin >> num;
//            long long fact = 1;
//            int i = 1;
//            while (i <= num) {
//                fact *= i;
//                i++;
//            }
//            cout << "Factorial = " << fact << endl;
//        }
//        else if (choice == 3) {
//            int num, divisors = 0;
//            cout << "Enter number: ";
//            cin >> num;
//            for (int i = 1; i <= num; i++) {
//                if (num % i == 0) divisors++;
//            }
//            if (divisors == 2) cout << num << " is Prime.\n";
//            else cout << num << " is Not Prime.\n";
//        }
//        else if (choice == 4) {
//            cout << "Exiting program. Goodbye!\n";
//        }
//        else {
//            cout << "Invalid choice! Try again.\n";
//        }
//    } while (choice != 4);
//
//    return 0;
//}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
