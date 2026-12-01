// PF LAB WEEK 5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int wholeNumber = 12;
//	double decimalNumber  = 0.56;
//	double result;
//	// wholeNumber(int) is automatically converted to double 
//	// before the division is performed
//	result = wholeNumber / decimalNumber;
//
//	cout << "Result:" << result << endl;
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	short num = 32767;    // largest value a short can hold
//	cout << "Before overflow:" << num << endl;
//
//	num = num + 1; // value exceeds the range of short
//	cout << "After overflow:" << num << endl;
//
//	return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	char ch = 'C';
//
//	// C-Style cast: datatype name in ()
//	cout << ch << " is " << int(ch) << endl;
//
//	// Prestandard C++ cast : value in ()
//	cout << ch << " is " << int(ch) << endl;
//
//	// Both are still supported in C++, although static_cast is preferred
//	return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	char ch;
//
//	// Use cin: ( problem - will skip over blanks, tabs, <CR>)
//	cout << "Strike any key to continue";
//	cin >> ch;
//
//	// use cin.get(): (will read the next character entered, even whitespce)
//	cin.get();                  // clears the Enter key left in the buffer
//	cout << "Strike any key to continue";
//	cin.get(ch);
//
//	return 0;
//}
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//	string name;
//	string city;
//
//	cout << "Please enter your name:";
//	getline(cin, name);
//	cout << "Enter the city you live in:";
//	getline(cin, city);
//
//	return 0;
//}
 
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//  // To find the length of a string:
//	string state = "Texas";
//	int size = state.length();
//	cout << state << " has " << size << " characters." << endl;
//
//	// To concatenate (join) multiple strings:
//	string greeting1 = "Hello, ";
//	string greeting2;
//	string name1 = "Joe";
//	string name2 = "Smith";
//
//	greeting2 = greeting1 + name1;  // concatenate (join) strings
//	greeting1 = greeting1 + name2;
//
//	cout << greeting2 << endl;
//	cout << greeting1 << endl;
//
//	return 0;
//}

//#include <iostream>
//#include <cstdlib>
//using namespace std;
//
//int main()
//{
//	int number;
//
//	srand(25);         // Initializes the random number generator with x = 25
//	number = rand();   // returns a random int
//
//	cout << "Random number:" << number << endl;
//
//	return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int x = 12, y = 5, z = -4;
//
//    cout << boolalpha;   // display true/false instead of 1/0
//
//	cout << "(x>y) && (y>z) : " << ((x > y) && (y > z)) << endl;
//	cout << "(x>y) && (z>y) : " << ((x > y) && (z > y)) << endl;
//	cout << "(x<=z) || (y==z) : " << ((x <= z) || (y == z)) << endl;
//	cout << "(x<=z) || (y!=z) : " << ((x <= z) || (y != z)) << endl;
//	cout << "!(x>=z) : " << (!(x >= z)) << endl;
//
//	return 0;    
//
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	char employed, recentGrad;
//
//	cout << "Are you employed? (Y/N) ";
//	cin >> employed;
//	cout << "Did you graduate in the past two years? (Y/N) ";
//	cin >> recentGrad;
//
//	// Determine the user's loan qualifications.
//	if (employed == 'Y' && recentGrad == 'Y')
//	{
//		cout << "You qualify for the special"
//			<< "interest rate.\n";
//	}
//	else
//	{
//		cout << "You must be employed and have\n"
//			<< " graduated from college in the\n"
//			<< " past two years to qulify.\n";
//	}
//	return 0;
//}
// //Run program: Ctrl + F5 or Debug > Start Without Debugging menu
 //Debug program: F5 or Debug > Start Debugging menu

 //Tips for Getting Started: 
 //  1. Use the Solution Explorer window to add/manage files
 //  2. Use the Team Explorer window to connect to source control
 //  3. Use the Output window to see build output and other messages
 //  4. Use the Error List window to view errors
 //  5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
 //  6. In the future, to open this project again, go to File > Open > Project and select the .sln file
