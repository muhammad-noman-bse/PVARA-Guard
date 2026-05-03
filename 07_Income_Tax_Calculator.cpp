#include<iostream>
using namespace std;
int main()
{
	int pay;
	int sum;
	cout<<"Please enter your income"<<endl;
	cin>>pay;
	if(pay>50000){
		sum=pay*0.05;
	}
	if(pay>=30000&&pay<=50000){
		sum=pay*0.03;
	}
	if(pay<30000){
		sum=pay*0.02;
	}
	cout<<"Your income tax is: "<< sum<<endl;
	return 0;
}
