// PF Lab week 6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int x = -3, y = 0, z = 0;
//
//	x < 0 ? y = 10 : z = 20;
//	cout << "?: ->  y="<< y << " z=" << z << endl;
//
//	y = 0, z = 0;
//
//		if (x < 0)
//			y = 10;
//		else
//			z = 20;
//	cout << "if/else -> y=" << y << "z=" << z << endl;
//}
//#include <iostream>
//#include <iomanip>
//using namespace std;
//
//int main()
//{
//	const double PAY_RATE = 50.0;
//	const int MIN_HOURS = 5;
//	double hours, charges;
//
//	cout << "How many hours were worked? ";
//	cin >> hours;
//	hours = hours < MIN_HOURS ? MIN_HOURS : hours;
//
//	charges = PAY_RATE * hours;
//	cout << fixed << showpoint << setprecision(2)
//		<< "THE charges are $" << charges << endl;
//	return 0;
//} 
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int marks;
//	string result;
//
//	cout << "Enter marks: ";
//	cin >> marks;
//
//	result = (marks >= 50) ?
//		"Pass" : "Fail";
//	cout << result;
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	char choice;
//	cout << "Enter A,B, or C: ";
//	cin >> choice;
//	switch (choice)
//	{
//	case1:
//	case 'a':
//	case 'A': cout << "You entered A. \n";
//		break;
//	case2:
//	case 'b':
//	case'B':cout << "You entered B. \n";
//		break;
//	case3:
//	case 'c':
//	case 'C': cout << "You eneterd C. \n";
//		break;
//	default: cout << "You did not enter A,B, or C! \N";
//	}
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int modelNum;
//
//	cout << "Our TVs come in three models:\n";
//	cout << "100,200, and 300.Which do you want?";
//	cin >> modelNum;
//
//	cout << "That model has the following features: \n";
//	switch (modelNum)
//	{
//	case 300: cout << "\t Picture-in-a-picture.\n";
//	case 200: cout << "\tStereo sound.\n";
//	case 100: cout << "\tRemote control.\n";
//		break;
//	default: cout << "You can only choose the 100,";
//		cout << "200, or 300.\n";
//	}
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int number = 1;
//
//	while (number <= 5)
//	{
//		cout << "Hello\n";
//		number++;
//	}
//	cout << "That's all!\n";
//	return 0;
////}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int number = 6;
//		while (number <= 5)
//		{
//			cout << "Hello\n";
//			number++;
//		}
//		cout << "Loop body was skipped\n";
//		return 0;
//
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int number;
//	cout << "Enter a number less than 10:";
//	cin >> number;
//	while (number >= 10)
//		{
//			cout << "Invalid entry!";
//			cout << "Enter a number less than 10:";
//			cin >> number;
//		}
//	cout << "you entered:" << number << endl;
//	return 0;
//
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int x = 3, y = 8;
//	int m = (x > y) ? x : y;
//	cout << m;
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//
//	int age;
//	cout << "enter age:" << endl;
//	cin >> age;
//	cout << (age >= 18 ? "Adult" : "Minor");
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int age = 15;
//	cout << (age >= 18 ? "Adult" : "Minor");
//	return 0;
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	int n = 2;
//	switch (n)
//	{
//	case 1: cout << "One ";
//		break;
//	case 2: cout << "Two ";
//		break;
//	case 3: cout << "Three";
//		break;
//	case 4: cout << "Four";
//	}
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int marks;
//	string result;
//
//	cout << "enter marks:";
//	cin>> marks;
//
//	result = (marks >= 50) ?
//		"Pass" : "Fail";
//	cout << result;
//	return 0;
//
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int num1, num2, larger;
//
//	cout << "enter two integers:";
//	cin >> num1 >> num2;
//
//	larger = (num1 > num2) ? num1 : num2;
//	cout << "Larger number= " << larger;
//	return 0;
//
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//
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
