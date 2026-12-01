// PF assignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include<iostream>
#include<string>
using namespace std;

//Structure to hold data for each vehicle 
struct vehicle {
	string type;       // "Student" or "Staff"
	double duration;   // Parking duration in hours
	string permit;     // "Yes" or "No"
};

int main()
{
    const int N = 8;

    // Hardcoded dataset from section 5 (Trace table data)
    vehicle vehicles[N] = {
        {"Student", 3.0, "Yes"},
        {"Staff", 7.0, "Yes" },
        {"Student", 5.0, "Yes" },
        { "Staff", 9.0, "Yes" },
        { "Student", 2.0, "No" },
        { "Staff", 8.0, "Yes" },
        { "Student", 4.0, "Yes" },
        { "Staff", 6.0, "No" },
    };
    //Counters and accumulators initialized before the loop
    int ProcessedVehicles = 0;
    int AllowedCount = 0;
    int NotAllowedCount = 0;
    int StudentAllowed = 0;
    int StaffAllowed = 0;

    double TotalAllowedHours = 0;
    double MaximumDuration = 0;

    // Process each variable using a loop
    for (int i = 0; i < N; i++) {
        ProcessedVehicles++;

        bool isAllowed = false;

        if (vehicles[i].permit == "Yes") {
            if (vehicles[i].type == "Student" && vehicles[i].duration <= 4.0) {
                isAllowed = true;
            }
            else if (vehicles[i].type == "Staff" && vehicles[i].duration <= 8.0) {
                isAllowed = true;
            }
        }

        // Update statistics based on decision 
        if (isAllowed) {
            AllowedCount++;
            TotalAllowedHours += vehicles[i].duration;

            // Track Maximum Duration among allowed vehicles
            if (vehicles[i].duration > MaximumDuration) {
                MaximumDuration = vehicles[i].duration;
            }

            // Category breakdown for allowed vehicles
            if (vehicles[i].type == "Student") {
                StudentAllowed++;
            }
            else if (vehicles[i].type == "Staff") {
                StaffAllowed++;
            }
        }
        else
        {
            NotAllowedCount++;
        }
    }

    // Output Results
    cout << "Total Vehicles Processed:" << ProcessedVehicles << endl;
    cout << "Number of vehicles allowed to park:" << AllowedCount << endl;
    cout << "Number of vehicles not allowed to park:" << NotAllowedCount << endl;
    cout << "Number of student vehicles allowed to park:" << StudentAllowed << endl;
    cout << "Number of Staff vehicles allowed to park:" << StaffAllowed << endl;

    // Output Maximum Duration among allowed vehicles 
    if (AllowedCount > 0) {
        cout << "Longest parking duration among allowd vehicles:" << MaximumDuration << "hours" << endl;
    }
    else {
        cout << "Longest parking duration among allowed vehicles: N/A" << endl;
    }

    // edge case: zero allowed vehicles 
    if (AllowedCount > 0) {
        double Averageduration = TotalAllowedHours / AllowedCount;

        int WholePart = (int)Averageduration;
        int FractionalPart = (int)((Averageduration - WholePart) * 100 + 0.5);

        cout << "Average parking durationamong allowed vehicles:"
            << WholePart << ".";
        if (FractionalPart < 10) {
            cout << "0";
        }
        cout << FractionalPart << "hours" << endl;
    }
    else {
        cout << "Average parking duration amng allowed vehicles: No vehicles were allowed to park." << endl;
    }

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
