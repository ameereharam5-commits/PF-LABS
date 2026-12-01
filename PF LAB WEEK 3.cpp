// week 3 lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    double meal = 88.67;
   double tax;
   double tip;
   double total;

   tax = meal * 0.0675;
   tip = (meal + tax) * 0.20;
   total = meal + tax + tip;

   cout << "Meal cost : $" << meal << endl;
   cout << "Tax amount : $" << tax << endl;
   cout << "Tip amount : $" << tip << endl;
   cout << "Total bill : $" << total << endl;

    return 0;

}

#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    const int SIZE = 6;
    int marks[SIZE];
    int total = 0;

    
    cout << "Enter marks for 6 students:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cin >> marks[i];
        total += marks[i];
    }

    
    cout << "\nDetailed Student Marks:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Student " << (i + 1) << ": " << marks[i] << endl;
    }

    
    int highest = marks[0];
    int lowest = marks[0];
    for (int i = 1; i < SIZE; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    double average = static_cast<double>(total) / SIZE;

    
    cout << "\nStudent Marks:";
    for (int i = 0; i < SIZE; i++) {
        cout << " " << marks[i];
    }
    cout << endl;

    cout << "Total Marks: " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average Marks: " << average << endl;
    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

    return 0;
}

#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    const int SIZE = 5;
    int hours[SIZE];
    double payRate[SIZE];
    double grossPay[SIZE];
    double totalPayroll = 0.0;

    for (int i = 0; i < SIZE; i++) {
        cout << "Employee " << (i + 1) << ": ";
        cin >> hours[i] >> payRate[i];
    }

    int highestIndex = 0;
    for (int i = 0; i < SIZE; i++) {
        grossPay[i] = hours[i] * payRate[i];
        totalPayroll += grossPay[i];

        if (grossPay[i] > grossPay[highestIndex]) {
            highestIndex = i;
        }
    }

    cout << fixed << setprecision(2);
    cout << "\nEmployee Payroll:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Employee " << (i + 1) << ": Hours = " << hours[i]
            << ", Rate = " << payRate[i]
            << ", Gross Pay = " << grossPay[i] << endl;
    }

    cout << "Total Payroll = " << totalPayroll << endl;
    cout << "Highest Gross Pay: Employee " << (highestIndex + 1)
        << " (" << grossPay[highestIndex] << ")" << endl;

    return 0;
}

#include <iostream>
#include <iomanip>

using namespace std;

// Function prototypes
void getScores(int scores[], int size);
void displayScores(const int scores[], int size);
int calculateTotal(const int scores[], int size);
int findLowest(const int scores[], int size);

int main() {
    const int SIZE = 5;
    int scores[SIZE];

    getScores(scores, SIZE);
    displayScores(scores, SIZE);

    int total = calculateTotal(scores, SIZE);
    double average = static_cast<double>(total) / SIZE;
    int lowest = findLowest(scores, SIZE);

    cout << "Total Score: " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average Score: " << average << endl;
    cout << "Lowest Score: " << lowest << endl;

    return 0;
}

void getScores(int scores[], int size) {
    cout << "Enter " << size << " test scores:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> scores[i];
    }
}

void displayScores(const int scores[], int size) {
    cout << "\nEntered Scores:";
    for (int i = 0; i < size; i++) {
        cout << " " << scores[i];
    }
    cout << endl;
}

int calculateTotal(const int scores[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += scores[i];
    }
    return sum;
}

int findLowest(const int scores[], int size) {
    int lowest = scores[0];
    for (int i = 1; i < size; i++) {
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }
    return lowest;
}
```[cite: 2, 3]