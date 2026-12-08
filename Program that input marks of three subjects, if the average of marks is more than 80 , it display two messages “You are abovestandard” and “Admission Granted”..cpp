#include <iostream>
using namespace std;
int main()
{
	int sub1,sub2,sub3;
	float avg ;
	cout<<"Enter marks of Subject 1 : ";
	cin>>sub1;
	cout<<"Enter marks of Subject 2 : ";
	cin>>sub2;
	cout<<"Enter marks of Subject 3 : ";
	cin>>sub3;
	cout<<"\n";
	avg=(sub1+sub2+sub3)/3;
	cout<<"Average is = "<<avg<<endl;
	cout<<"\n";
	
	if (avg>80)
	{
		cout<<"You are above standard"<<endl;
		cout<<"Admission Granted"<<endl;
	}
	
    cout<<"\nAsif Hameed\nSap id : 82962";
		
	return 0;
	
}
