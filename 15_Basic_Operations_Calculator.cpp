#include<iostream>
using namespace std;
int main()
{
	int num1, num2;
	cout << "Enter first Number" << endl;
	cin >> num1;
	cout << "Enter 2nd Number" << endl;
	cin >> num2;
	int sum = num1 + num2;
	int difference = num1 - num2;
	int product = num1 * num2;
	cout << "\nOperation\tResult\n" << endl;
	cout << "Sum\t\t" << sum << "\n" << endl;
	cout << "Difference\t" << difference << "\n" << endl;
	cout << "Product\t\t" << product << "\n" << endl;
	return 0;
}
