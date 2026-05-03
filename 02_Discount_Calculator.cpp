#include<iostream>
using namespace std;
int main()
{
	double b;
	cout<<"Enter bill"<<endl;
	cin>>b;
	if(b>=500){
		cout<<"You get 10% discounted"<<endl;
		double finalbill = b*0.90;
		cout<< "Final Bill : "<<finalbill <<endl;
		}
		else {
			cout<<"No Discount Applied"<<endl;
			cout<<"Final Bill : "<< b <<endl;
		}
		return 0;
}
