// C++ implementation.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

//Structure to store vehicles data
struct vehicles {
	string type;       // "Student" or"Staff"
	double duration;   // Parking duration in hours
	string permit;     // "Yes" or "No"
};

int main()
{
	const int N = 8;
	vehicles vehicles[N];

	// Counters and Accumulators initialized outside the loop
	int ProcessedVehicles = 0;
	int AllowedCount = 0;
	int NotAllowedCount = 0;
	int StudentAllowed = 0;
	int StaffAllowed = 0;
	 
	double TotalAllowedHours = 0;
	double MaximumDuration = 0;

	cout << "=======================================" << endl;
	cout << "   SMART PARKING MANAGEMENT SYSTEM    " << endl;
	cout << "=======================================" << endl;

	// process all N vehicles
	for (int n = 0; n < N; n++) {
		cout << "Entering data for Vehicle" << (n + 1) << ":" << endl;

    // Input vehicle type
		cout << "Enter Vehicle Type (Student/Staff):";
		cin >> vehicles[n].type;

	// Input parking duration
		cout << "Enter Parking Duration (hours):";
		cin >> vehicles[n].duration;

	// Input permit status
		cout << "Has valid permit? (Yes/No):";
		cin >> vehicles[n].permit;

		ProcessedVehicles++;

		// Decision Logic
		bool isAllowed = false;

		// Check permit status first
		if (vehicles[n].permit == "Yes" || vehicles[n].permit == "yes") {
			// check student duration limit (maximum 4 hours)
			if (vehicles[n].type == "Student" && vehicles[n].duration > 0 && vehicles[n].duration <= 4) {
				isAllowed = true;
				StudentAllowed++;
			}
			// check staff duration limit (maximum 8 hours)
			else if (vehicles[n].type == "Staff" && vehicles[n].duration>0 && vehicles[n].duration <= 8) {
				isAllowed = true;
				StaffAllowed++;
			}

		}

		// Update counters and accumulators based on result
		if (isAllowed) {
			AllowedCount++;
			TotalAllowedHours += vehicles[n].duration;

			// maximum duration among allowed vehicles
			if (vehicles[n].duration > MaximumDuration) {
				MaximumDuration = vehicles[n].duration;
			}
			cout << "Status: Allowed" << endl << endl;
		}
		else {
			NotAllowedCount++;
			cout << "Status: Not Allowed" << endl << endl;
		}

	}

	// --- DISPLAY RESULTS ---
	cout << "TotalAllowedHours vehicles Processed : " << ProcessedVehicles << endl;
	cout << "Total vehicles allowed:" << AllowedCount << endl;
	cout << "Total vehicles not allowed:" << NotAllowedCount << endl;
	cout << "Allowed student vehicles:" << StudentAllowed << endl;
	cout << " Allowed staff vehicles:" << StaffAllowed << endl;
	cout << "Maximum Duration(allowed):" << MaximumDuration << endl;

	// edge case : check zero allowed vehicles
	if (AllowedCount > 0) {
		double AverageDuration = TotalAllowedHours / AllowedCount;
		cout << "Average duration (allowed):" << AverageDuration << "hours" << endl;
	}
	else {
		cout << "Average duration (allowed): N/A (No vehicles were allowed)" << endl;
	}
	cout << "=================================" << endl;

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
