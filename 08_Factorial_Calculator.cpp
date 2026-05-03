#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter a number"<<endl;
	cin>> n;
	if(n>=0)
	{
		long long factorial = 1;
		for(int m=1; m<=n; m++)
		{
			factorial= factorial*m;
		}
		cout<<"Factorial of "<< n <<" = "<< factorial <<endl;
	}
	else{
		cout<<"Invalid! Please Enter a positive Number"<<endl;
	}
	return 0;
}
