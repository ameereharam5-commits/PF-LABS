// PF LAB POST MID BOOLEAN AND LOCAL GLOBAL.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//
//#include <iostream>
//using namespace std;
//void displayMessage();
//int calculateTotal(int);
//
//
//{
//    calculateTotal();
//    displayMessage();
//
//    int total;
//    total = 7
//
//        void displayMessage()
//    {
//        cout << "Programming Fundamentals is difficult";
//    }
//    int main()
//    {
//        int calculateTotal()
//    }
//
//}
//#include <iostream>
//using namespace std;
//
//{
//	void increment(visits);
//	{
//		int visits();
//		visits = visits + 1;
//	}
//	int main();
//	int increment(visits)
//	{
//		cout << visits;
//	}
//	return 0;
//}
//#include<iostream>
//#include<iomanip>
//using namespace std;
//const int charges = 500;
//
//double calculateTotalPayable(double courseFee)
//{
//	return courseFee+charges;
//}
//
//int main()
//{
//	double courseFee;
//	cout << "enter courseFee:"<<endl;
//	cin >> courseFee;
//
//	double totalPayable = calculateTotalPayable(courseFee);
//
//	cout << "totalPayable=Rs."<<totalPayable;
//}
#include<iostream>
using namespace std;
bool isValidMarks(int marks)
{
	if (marks >= 0 && marks <= 100)
	{
		return true;
	}
	else
	{
		return false;
	}
}
	int main()
	{
		int marks;
		cout << "Enter marks:";
		cin >> marks;
		if (isValidMarks(marks))
		{
			cout << "valid marks" << endl;
		}
		else
		{
			cout << "invalid marks" << endl;
		}
		return 0;
	}


#include <iostream>
	using namespace std;

	void displayMessage() {
		cout << "Welcome to the Billing System!" << endl;
	}

	void calculateTotal() {
		int total = 500; 
		cout << "Total inside calculateTotal(): " << total << endl;
	}

	int main() {
		displayMessage();
		calculateTotal();


		return 0;
	}

#include <iostream>
	using namespace std;

	// --- Approach 1: Using a Global Variable ---
	int visits = 0;

	void incrementGlobal() {
		visits++;
	}

	void displayGlobal() {
		cout << "Visits (Global) = " << visits << endl;
	}

	
	int incrementLocal(int currentVisits) {
		return currentVisits + 1;
	}

	void displayLocal(int currentVisits) {
		cout << "Visits (Local/Passed) = " << currentVisits << endl;
	}

	int main() {
	
		incrementGlobal();
		incrementGlobal();
		incrementGlobal();
		displayGlobal();

		
		int localVisits = 0;
		localVisits = incrementLocal(localVisits);
		localVisits = incrementLocal(localVisits);
		localVisits = incrementLocal(localVisits);
		displayLocal(localVisits);


		return 0;
	}

#include <iostream>
	using namespace std;

	const int REGISTRATION_FEE = 500;

	int calculatePayable(int courseFee) {
		return courseFee + REGISTRATION_FEE;
	}

	int main() {
		int courseFee;
		cout << "Course fee = ";
		cin >> courseFee;

		cout << "Total payable = Rs. " << calculatePayable(courseFee) << endl;
		return 0;
	}

#include <iostream>
	using namespace std;

	bool isValidMarks(int marks) {
		return (marks >= 0 && marks <= 100);
	}

	int main() {
		int marks;
		cout << "Enter marks: ";
		cin >> marks;

		if (isValidMarks(marks)) {
			cout << "Valid marks" << endl;
		}
		else {
			cout << "Invalid marks" << endl;
		}
		return 0;
	}

#include <iostream>
	using namespace std;

	bool isPositive(int number) {
		return number > 0;
	}

	int main() {
		int num, positiveCount = 0;
		cout << "Enter 5 integers: ";
		for (int i = 0; i < 5; i++) {
			cin >> num;
			if (isPositive(num)) {
				positiveCount++;
			}
		}
		cout << "Positive numbers = " << positiveCount << endl;
		return 0;
	}

#include <iostream>
	using namespace std;

	void swapValues(int& a, int& b) {
		int temp = a;
		a = b;
		b = temp;
	}

	int main() {
		int a, b;
		cout << "Enter values for a and b: ";
		cin >> a >> b;

		cout << "Before swap: a = " << a << ", b = " << b << endl;
		swapValues(a, b);
		cout << "After swap: a = " << a << ", b = " << b << endl;

		return 0;
	}

#include <iostream>
	using namespace std;

	void addBonusByValue(int marks) {
		marks += 5;
	}

	void addBonusByReference(int& marks) {
		marks += 5;
	}

	int main() {
		int student1Marks = 70;
		int student2Marks = 70;

		addBonusByValue(student1Marks);
		addBonusByReference(student2Marks);

		cout << "After addBonusByValue: " << student1Marks << endl;
		cout << "After addBonusByReference: " << student2Marks << endl;

	
		return 0;
	}

#include <iostream>
#include <iomanip>
	using namespace std;

	const double PI = 3.14159;

	double calculateArea(double side) {
		return side * side;
	}

	double calculateArea(double length, double width) {
		return length * width;
	}

	double calculateArea(double radius, char shape) {
		if (shape == 'c' || shape == 'C') {
			return PI * radius * radius;
		}
		return 0.0;
	}

	int main() {
		cout << "Square Area (side 4): " << calculateArea(4.0) << endl;
		cout << "Rectangle Area (4 x 6): " << calculateArea(4.0, 6.0) << endl;
		cout << fixed << setprecision(2);
		cout << "Circle Area (radius 3): " << calculateArea(3.0, 'C') << endl;
		return 0;
	}

#include <iostream>
#include <string>
	using namespace std;

	void displayRecord(int id) {
		cout << "Student ID: " << id << endl;
	}

	void displayRecord(string name) {
		cout << "Student Name: " << name << endl;
	}

	void displayRecord(int id, string name) {
		cout << "Student ID: " << id << " | Student Name: " << name << endl;
	}

	int main() {
		displayRecord(101);
		displayRecord("Ayesha");
		displayRecord(101, "Ayesha");
		return 0;
	}

#include <iostream>
	using namespace std;

	int findMaximum(int a, int b) {
		return (a > b) ? a : b;
	}

	int findMaximum(int a, int b, int c) {
		int maxVal = a;
		if (b > maxVal) maxVal = b;
		if (c > maxVal) maxVal = c;
		return maxVal;
	}

	int main() {
		cout << "Max of (12, 25): " << findMaximum(12, 25) << endl;
		cout << "Max of (12, 25, 18): " << findMaximum(12, 25, 18) << endl;
		return 0;
	}

#include <iostream>
#include <iomanip>
	using namespace std;

	double calculateDiscount(int price, int percentage) {
		return price * (percentage / 100.0);
	}

	double calculateDiscount(double price, double percentage) {
		return price * (percentage / 100.0);
	}

	int main() {
		cout << fixed << setprecision(2);
		cout << "Discount (int): " << calculateDiscount(1000, 10) << endl;
		cout << "Discount (double): " << calculateDiscount(1250.50, 12.5) << endl;
		return 0;
	}

#include <iostream>
	using namespace std;

	int calculate(int a, int b, char op) { // Using char op or separate signatures; here distinct types/counts:
		return a + b;
	}

	// Note: Since addition and multiplication both take two ints, we differentiate by 
	// using a dummy/operator parameter or distinct types as required by C++ overloading rules.
	int calculate(int a, int b) {
		return a + b; // Addition
	}

	int calculate(int a, int b, bool isMultiply) {
		return a * b; // Multiplication
	}

	double calculate(double a, double b) {
		return a / b; // Division
	}

	int main() {
		int choice;
		cout << "1. Addition (int)\n2. Multiplication (int)\n3. Division (double)\nEnter choice: ";
		cin >> choice;

		if (choice == 1) {
			int x, y;
			cout << "Enter two integers: ";
			cin >> x >> y;
			cout << "Result = " << calculate(x, y) << endl;
		}
		else if (choice == 2) {
			int x, y;
			cout << "Enter two integers: ";
			cin >> x >> y;
			cout << "Result = " << calculate(x, y, true) << endl;
		}
		else if (choice == 3) {
			double x, y;
			cout << "Enter two numbers: ";
			cin >> x >> y;
			if (y == 0) {
				cout << "Error: Division by zero is not allowed." << endl;
			}
			else {
				cout << "Result = " << calculate(x, y) << endl;
			}
		}
		else {
			cout << "Invalid menu choice." << endl;
		}
		return 0;
	}

#include <iostream>
#include <iomanip>
#include <string>

	using namespace std;

	// Global constant & global daily state trackers
	const double REGISTRATION_FEE = 500.0;
	int confirmedCount = 0;
	double dailyTotalCollected = 0.0;

	// Function Prototypes matching the Required Function Plan
	void displayWelcome();
	bool isValidMarks(int marks);
	int calculateTotal(int m1, int m2, int m3);
	double calculatePercentage(int total);
	bool isPass(double percentage);
	char getGrade(double percentage);
	double calculateFee(int serviceFee);
	double calculateFee(double serviceFee, double discountPercent);
	void updateHighest(int marks, int& highest);
	bool isConfirmed(char answer);
	void displayReceipt(string name, double totalFee);
	void displayReceipt(string name, int id, char grade, double totalFee);
	void displayDailySummary(int totalConfirmed, double totalFees, int highestMark);

	int main() {
		displayWelcome();
		int highestAssessmentMark = 0;

		// Loop to process exactly FIVE valid student records
		for (int i = 1; i <= 5; i++) {
			string name;
			int id, m1, m2, m3, serviceChoice;

			cout << "\n--- Processing Student " << i << " of 5 ---" << endl;
			cout << "Enter Student Name: ";
			cin >> ws; // Clear leading whitespace
			getline(cin, name);

			cout << "Enter Student ID: ";
			cin >> id;

			// Validate Mark 1
			do {
				cout << "Enter Assessment 1 Marks (0-100): ";
				cin >> m1;
				if (!isValidMarks(m1)) cout << "Invalid marks! Must be between 0 and 100.\n";
			} while (!isValidMarks(m1));
			updateHighest(m1, highestAssessmentMark);

			// Validate Mark 2
			do {
				cout << "Enter Assessment 2 Marks (0-100): ";
				cin >> m2;
				if (!isValidMarks(m2)) cout << "Invalid marks! Must be between 0 and 100.\n";
			} while (!isValidMarks(m2));
			updateHighest(m2, highestAssessmentMark);

			// Validate Mark 3
			do {
				cout << "Enter Assessment 3 Marks (0-100): ";
				cin >> m3;
				if (!isValidMarks(m3)) cout << "Invalid marks! Must be between 0 and 100.\n";
			} while (!isValidMarks(m3));
			updateHighest(m3, highestAssessmentMark);

			// Validate Service Selection
			do {
				cout << "Select Service:\n"
					<< "1 = Library Card (Rs. 300)\n"
					<< "2 = Sports Membership (Rs. 700)\n"
					<< "3 = Computer Lab Access (Rs. 1000)\n"
					<< "Choice: ";
				cin >> serviceChoice;
				if (serviceChoice < 1 || serviceChoice > 3) {
					cout << "Invalid choice! Please select 1, 2, or 3.\n";
				}
			} while (serviceChoice < 1 || serviceChoice > 3);

			// Determine base service fee and service name
			int baseServiceFee = 0;
			string serviceName = "";
			if (serviceChoice == 1) {
				baseServiceFee = 300;
				serviceName = "Library Card";
			}
			else if (serviceChoice == 2) {
				baseServiceFee = 700;
				serviceName = "Sports Membership";
			}
			else {
				baseServiceFee = 1000;
				serviceName = "Computer Lab Access";
			}

			// Calculations
			int totalMarks = calculateTotal(m1, m2, m3);
			double percentage = calculatePercentage(totalMarks);
			char grade = getGrade(percentage);
			bool passed = isPass(percentage);

			double discountAmount = 0.0;
			double finalTotalFee = 0.0;

			// Call appropriate overloaded calculateFee()
			if (percentage >= 80.0) {
				discountAmount = baseServiceFee * 0.10;
				finalTotalFee = calculateFee(static_cast<double>(baseServiceFee), 10.0);
			}
			else {
				finalTotalFee = calculateFee(baseServiceFee);
			}

			// Output Student Summary & Fee Breakdown
			cout << fixed << setprecision(2);
			cout << "\nCAMPUS STUDENT SERVICES" << endl;
			cout << "Student: " << name << "\tID: " << id << endl;
			cout << "Assessment Total: " << totalMarks
				<< "\tPercentage: " << percentage << "%"
				<< "\tGrade: " << grade << " (" << (passed ? "Pass" : "Fail") << ")" << endl;
			cout << "Service: " << serviceName << endl;
			cout << "Service Fee: Rs. " << static_cast<double>(baseServiceFee)
				<< "\tDiscount: Rs. " << discountAmount << endl;
			cout << "Registration Fee: Rs. " << REGISTRATION_FEE
				<< "\tTotal Fee: Rs. " << finalTotalFee << endl;

			// Call the second overloaded version of displayReceipt()
			displayReceipt(name, id, grade, finalTotalFee);

			// Booking Confirmation Validation Loop
			char confirmChar;
			while (true) {
				cout << "Confirm registration (Y/N): ";
				cin >> confirmChar;
				if (confirmChar == 'Y' || confirmChar == 'y' || confirmChar == 'N' || confirmChar == 'n') {
					break;
				}
				cout << "Invalid input! Please enter Y or N.\n";
			}

			if (isConfirmed(confirmChar)) {
				cout << "Registration confirmed" << endl;
				confirmedCount++;
				dailyTotalCollected += finalTotalFee;
			}
			else {
				cout << "Registration canceled" << endl;
			}
		}

		// Final Daily Summary
		displayDailySummary(confirmedCount, dailyTotalCollected, highestAssessmentMark);

		return 0;
	}

	// --- Function Definitions ---

	void displayWelcome() {
		cout << "===============================================" << endl;
		cout << "   WELCOME TO CAMPUS STUDENT SERVICES SYSTEM   " << endl;
		cout << "===============================================" << endl;
	}

	bool isValidMarks(int marks) {
		return (marks >= 0 && marks <= 100);
	}

	int calculateTotal(int m1, int m2, int m3) {
		return m1 + m2 + m3;
	}

	double calculatePercentage(int total) {
		return (total / 300.0) * 100.0;
	}

	bool isPass(double percentage) {
		return (percentage >= 50.0);
	}

	char getGrade(double percentage) {
		if (percentage >= 80.0) return 'A';
		else if (percentage >= 70.0) return 'B';
		else if (percentage >= 60.0) return 'C';
		else if (percentage >= 50.0) return 'D';
		else return 'F';
	}

	double calculateFee(int serviceFee) {
		return serviceFee + REGISTRATION_FEE;
	}

	double calculateFee(double serviceFee, double discountPercent) {
		double discountedService = serviceFee - (serviceFee * (discountPercent / 100.0));
		return discountedService + REGISTRATION_FEE;
	}

	void updateHighest(int marks, int& highest) {
		if (marks > highest) {
			highest = marks;
		}
	}

	bool isConfirmed(char answer) {
		return (answer == 'Y' || answer == 'y');
	}

	void displayReceipt(string name, double totalFee) {
		cout << "[Basic Receipt] Student: " << name << " | Total Payable: Rs. " << totalFee << endl;
	}

	void displayReceipt(string name, int id, char grade, double totalFee) {
		cout << "[Official Receipt] Name: " << name << " | ID: " << id
			<< " | Grade: " << grade << " | Total Fee: Rs. " << totalFee << endl;
	}

	void displayDailySummary(int totalConfirmed, double totalFees, int highestMark) {
		cout << fixed << setprecision(2);
		cout << "\n----- DAILY SUMMARY -----" << endl;
		cout << "Confirmed registrations: " << totalConfirmed << endl;
		cout << "Total fees collected: Rs. " << totalFees << endl;
		cout << "Highest assessment mark: " << highestMark << endl;
	}
	```[cite: 5, 6, 7]


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
