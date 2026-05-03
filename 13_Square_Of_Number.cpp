#include<iostream>
using namespace std;
int main()
{
	int num;
	int numsquare;
	cout << "Enter a number between 10 and 100" << endl;
	cin >> num;
	if(num >= 10 && num <= 100){
		numsquare = num * num;
		cout << "Square of " << num << " is " << numsquare << endl;
	}
	else 
	{
		cout << "Input error! Please enter a number between 10 and 100" << endl;
	}
	return 0;
}
