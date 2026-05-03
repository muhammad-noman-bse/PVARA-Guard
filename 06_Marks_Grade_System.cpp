#include<iostream>
using namespace std;
int main()
{
	int marks = 90;
	if(marks>=90)
	{
		cout<<"You get A grade"<<endl;
		cout<<"You won scholarship too"<<endl;
	}
	else if(marks>=70)
	{
		cout<<"You get B grade"<<endl;
	}
	else if(marks>=60){
		cout<<"You get C grade"<<endl;
	}
	else if(marks>=50)
	{
		cout<<"You get D grade"<<endl;
	}
	else
	{
		cout<<"You fail"<<endl;
	}
	return 0;
}
