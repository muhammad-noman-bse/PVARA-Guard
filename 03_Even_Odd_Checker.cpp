#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<"Enter a Number"<<endl;
	cin>>num;
	if (num!=0){
		if((num%2)==0){
			cout<<"The Number is even"<<endl;
		}
		else
		{
			cout<<"The number is odd"<<endl;
		}
	}
		else
		{
			cout<<"The number is 0 it is not even or odd"<<endl;
		}
		cout<<"this line always prints"<<endl;
	return 0;
}
