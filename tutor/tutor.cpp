
/* File name: Math tutor
* Programmer: Esmatullah Bek
* Date: 03/ 2026
* Requirements: Write a program that can be used as a math tutor for a young student.
* the math shoe display two random number to be added, suuch as:
    247
   +129
   ------
* the program shoud work by press to show the correctt solution.
*/


    #include <iostream>
    using namespace std;

    int main()
    {
        int num1, num2, sum;

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter second number: ";
        cin >> num2;

        sum = num1 + num2;

        cout << "Solve the following problem:" << endl;

        cout << "   " << num1 << endl;
        cout << "+  " << num2 << endl;
        cout << "------" << endl;

        cout << "Press Enter to see the answer..." << endl;
        cin.ignore();
        cin.get();

        cout << "Answer:" << endl;
        cout << "   " << num1 << endl;
        cout << "+  " << num2 << endl;
        cout << "------" << endl;
        cout << "   " << sum << endl;

        return 0;
    }
