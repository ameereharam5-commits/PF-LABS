// first program.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int age;
//
//	cout << "Enter your Age: ";
//	cin >> age;
//	cout << "Your Age is: " << age;
//
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//int main()
//{
//
//	double radius, area;
//	const double PI = 3.14;
//
//	cout << "Enter radius";
//	cin >> radius;
//
//	area = PI * radius * radius;
//
//	cout << " Area of circle = " << area;
//
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int marks;
//
//	cout << "enter marks of student ";
//	cin >> marks;
//
//	if (marks >= 50)
//	{
//		cout << "Pass" << endl;
//		if (marks >= 70)
//		{
//			cout << "Good" << endl;
//		}
//	}
//	else
//	{
//		cout << "Keep practicing";
//	}
//	return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	for (int num = 1;num <= 10;num++)
//
//	{
//		if (num < 4)
//			cout << num << " small " << endl;
//		else if (num < 8)
//			cout << num << " medium" << endl;
//		else
//			cout << num << " large" << endl;
//	}
// 
//#include <iostream>
//using namespace std;
//
//int main()
//{
//
//	for (int num = -5;num <= 5; num++)
//	{
//		if (num > 0)
//			cout << num << " is positive" << endl;
//		else if (num < 0)
//			cout << num << "is negative" << endl;
//		else
//			cout << num << "is 0" << endl;
//	}
//	
//	return 0;
//}
#include <iostream>
using namespace std;

int main()
{

	int num;
	double score;
	for (num = 1;num <= 5;num++)
	{
		cout << "eneter marks of students" << endl;
		cin >> score;
		if (score >= 90)
			cout << "grade A" << endl;
		else if (num >= 80)
			cout << "grade B" << endl;
		else
			cout << "needs improvement" << endl;
	}
}
//#include<iostream>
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
