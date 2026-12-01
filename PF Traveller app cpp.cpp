// PF Traveller app cpp.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


void collectTripInputs(double& budget, int& destination, int& travellers, int& duration, double& activities);
int destinationmenu(int destination);
double activitiesmenu(int activities);
void calculateTripCosts(int destination, int travellers, int duration, double activities, double budget,
    double& accommodationCost, double& transportCost, double& foodCost,
    double& activitiesCost, double& totalCost, double& budgetStatus);
double calStatus(double totalCost, double budget);
void displaysummary(double budget, double accommodationCost, double transportCost, double foodCost,
    double activitiesCost, double totalCost, double budgetStatus);

// LEVEL 0: MAIN PROGRAM
int main() {
    int choice;
    do {
        cout << "Enter a choice (1-2):\n1. START A NEW TRIP\n2. EXIT\n";
        cin >> choice;

        while (choice != 1 && choice != 2) {
            cout << "Invalid choice. Enter 1 to Start or 2 to Exit:\n";
            cin >> choice;
        }

        if (choice == 1) {
            double budget, activities;
            int destination, travellers, duration;
            double accommodationCost, transportCost, foodCost, activitiesCost, totalCost, budgetStatus;

            collectTripInputs(budget, destination, travellers, duration, activities);
            calculateTripCosts(destination, travellers, duration, activities, budget,
                accommodationCost, transportCost, foodCost, activitiesCost, totalCost, budgetStatus);
            displaysummary(budget, accommodationCost, transportCost, foodCost, activitiesCost, totalCost, budgetStatus);
        }
    } while (choice != 2);

    return 0;
}

// LEVEL 1: INPUT & VALIDATION CONTROLLER
void collectTripInputs(double& budget, int& destination, int& travellers, int& duration, double& activities) {
    // 1. Budget Input & Validation
    cout << "\n=============== BUDGET GIVEN ===============\n";
    cout << "Enter a budget within 2 lakh:\n";
    cin >> budget;
    while (budget <= 0 || budget > 200000) {
        cout << "Invalid entry. Enter a budget again within 2 lakh:\n";
        cin >> budget;
    }

    // 2. Destination Input & Menu
    cout << "\n=============== DESTINATION ===============\n";
    cout << "Select a destination (1-4):\n1. Murree (Punjab)\n2. Swat (KPK)\n3. Hunza (GB)\n4. Skardu (GB)\n";
    cin >> destination;
    destination = destinationmenu(destination);

    // 3. Travellers Input & Validation
    cout << "\n=============== TRAVELLERS ===============\n";
    cout << "Enter the number of travellers (1-20):\n";
    cin >> travellers;
    while (travellers < 1 || travellers > 20) {
        cout << "Invalid entry. Enter travellers again (1-20):\n";
        cin >> travellers;
    }

    // 4. Duration Input & Validation
    cout << "\n=============== TRIP DURATION ===============\n";
    cout << "Enter the number of trip days (1-30):\n";
    cin >> duration;
    while (duration < 1 || duration > 30) {
        cout << "Invalid entry. Enter trip days again (1-30):\n";
        cin >> duration;
    }

    // 5. Activities Input & Menu
    cout << "\n=============== ACTIVITIES LIST ===============\n";
    cout << "Choose an activity (0-4):\n"
        << "0. Done/No more activities\n"
        << "1. Guided Valley & Sightseeing Tour - 3,000 PKR\n"
        << "2. Mountain Hiking & Nature Trek - 4,000 PKR\n"
        << "3. Boating & Lake Cruise - 2,500 PKR\n"
        << "4. Local Cultural & Food Night - 2,000 PKR\n";
    cin >> activities;
    activities = activitiesmenu(activities);
}

// LEVEL 2: DESTINATION MENU & RATES
int destinationmenu(int destination) {
    while (destination < 1 || destination > 4) {
        cout << "Invalid entry. Select a destination again (1-4):\n";
        cin >> destination;
    }
    switch (destination) {
    case 1: cout << "1. Murree: Transport 4,000 | Accommodation 5,000/day | Food 2,000/day\n"; break;
    case 2: cout << "2. Swat: Transport 8,000 | Accommodation 6,000/day | Food 2,500/day\n"; break;
    case 3: cout << "3. Hunza: Transport 15,000 | Accommodation 9,000/day | Food 3,500/day\n"; break;
    case 4: cout << "4. Skardu: Transport 25,000 | Accommodation 10,000/day | Food 4,000/day\n"; break;
    }
    return destination;
}

// LEVEL 2: ACTIVITIES MENU
double activitiesmenu(int activities) {
    double totalActivitiesRate = 0;
    bool act1 = false, act2 = false, act3 = false, act4 = false;

    while (activities != 0) {
        while (activities < 0 || activities > 4) {
            cout << "Invalid entry. Choose an activity (0-4) again:\n";
            cin >> activities;
        }
        switch (activities) {
        case 1:
            if (!act1) { totalActivitiesRate += 3000; act1 = true; cout << "Added: Guided Valley Tour\n"; }
            else cout << "You already selected this activity!\n";
            break;
        case 2:
            if (!act2) { totalActivitiesRate += 4000; act2 = true; cout << "Added: Mountain Hiking\n"; }
            else cout << "You already selected this activity!\n";
            break;
        case 3:
            if (!act3) { totalActivitiesRate += 2500; act3 = true; cout << "Added: Boating & Lake Cruise\n"; }
            else cout << "You already selected this activity!\n";
            break;
        case 4:
            if (!act4) { totalActivitiesRate += 2000; act4 = true; cout << "Added: Local Cultural Night\n"; }
            else cout << "You already selected this activity!\n";
            break;
        }
        if (activities != 0) {
            cout << "\nChoose another activity (0-4):\n";
            cin >> activities;
        }
    }
    return totalActivitiesRate;
}

void calculateTripCosts(int destination, int travellers, int duration, double activities, double budget,
    double& accommodationCost, double& transportCost, double& foodCost,
    double& activitiesCost, double& totalCost, double& budgetStatus) {
    double accRate = 0, transRate = 0, foodRate = 0;

    switch (destination) {
    case 1: accRate = 5000; transRate = 4000; foodRate = 2000; break;
    case 2: accRate = 6000; transRate = 8000; foodRate = 2500; break;
    case 3: accRate = 9000; transRate = 15000; foodRate = 3500; break;
    case 4: accRate = 10000; transRate = 25000; foodRate = 4000; break;
    }

    accommodationCost = accRate * travellers * duration;
    transportCost = transRate * travellers;
    foodCost = foodRate * travellers * duration;
    activitiesCost = activities * travellers;
    totalCost = accommodationCost + transportCost + foodCost + activitiesCost;
    budgetStatus = calStatus(totalCost, budget);
}

// LEVEL 2: BUDGET STATUS CHECKER
double calStatus(double totalCost, double budget) {
    double budgetDifference;
    if (totalCost <= budget) {
        cout << "\nBUDGET STATUS: WITHIN BUDGET\n";
        budgetDifference = budget - totalCost;
    }
    else {
        cout << "\nBUDGET STATUS: OVER BUDGET\n";
        budgetDifference = totalCost - budget;
    }
    return budgetDifference;
}

// LEVEL 1: FINAL SUMMARY DISPLAY
void displaysummary(double budget, double accommodationCost, double transportCost, double foodCost,
    double activitiesCost, double totalCost, double budgetStatus) {
    cout << "=============== BREAKDOWN COST ===============\n";
    cout << "ACCOMMODATION COST: " << accommodationCost << endl;
    cout << "TRANSPORT COST:     " << transportCost << endl;
    cout << "FOOD COST:          " << foodCost << endl;
    cout << "ACTIVITIES COST:    " << activitiesCost << endl;
    cout << "=============== TOTAL COST ===============\n";
    cout << "TOTAL COST:         " << fixed << setprecision(0) << totalCost << endl;
    cout << "BUDGET GIVEN:       " << budget << endl;
    cout << "BUDGET STATUS:      " << budgetStatus << endl;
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
