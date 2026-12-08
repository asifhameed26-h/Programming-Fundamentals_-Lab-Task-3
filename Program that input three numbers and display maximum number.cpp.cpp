#include <iostream>
using namespace std;
int main()
{
	int num1,num2,num3;
	int max;
	cout<<"Enter First Number : ";
	cin>>num1;
	cout<<"Enter Second Number : ";
	cin>>num2;
	cout<<"Enter Third Number : ";
	cin>>num3;
	cout<<"\n";
	
  if (num1>num2&num1>num3)
	{
		max=num1;
	}
	if (num2>num1&num2>num3)
	{
		max=num2;
	}
	if(num3>num1&num3>num2)
	{
		max=num3;
	}
	cout<<"Maximum number is ="<<max<<endl;
	
    cout<<"\nAsif Hameed\nSap id : 82962";
	return 0;
}



