#include<iostream>
using namespace std;
int main()
{
	string shopname = "The Morning Roast";
	string managername = "Noman";
	string branchname = "Main Street";
	string date = "23-04-2026";
	string item = "Latte";
	string size = "Medium";
	string price = "500 PKR";
	int w1=10000, w2=15000, w3=91200, w4=11000;
	cout << "*****************************" << endl;
	cout << "Shop Name\t" << shopname << endl;
	cout << "Manager Name\t" << managername << endl;
	cout << "Branch Name\t" << branchname << endl;
	cout << "Date\t\t" << date << endl;
	cout << "Item\t\t" << item << endl;
	cout << "Size\t\t" << size << endl;
	cout << "Price\t\t" << price << endl;
	cout << "*****************************" << endl;
	cout << "Weekly Sales Report" << endl;
	cout << "Week1\tWeek2\tWeek3\tWeek4" << endl;
	cout << w1 <<"\t"<< w2 <<"\t"<< w3 <<"\t"<< w4 << endl;
	return 0;
}
