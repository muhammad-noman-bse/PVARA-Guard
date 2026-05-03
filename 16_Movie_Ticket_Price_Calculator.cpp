#include<iostream>
using namespace std;
int main()
{
	int age;
	cout << "Enter your age" << endl;
	cin >> age;
	if(age < 13){
		cout << "Ticket price is 5$" << endl;
	}
	else if(age >= 13 && age <= 60){
		cout << "Ticket price is 10$" << endl;
	}
	else
	{
		cout << "Ticket price is 7$" << endl;
	}
	return 0;
}
