#include<iostream>
using namespace std;

int main()
{
	int pri;
	cout<<"Enter a no. "<<endl;
	cin>>pri;
	bool isPri=false;
	for(int i=2;i<pri-i;i++){
		if(pri%i==0){
			isPri=true;
		}
	}
	if(isPri==true){
		cout<<"The no. is not prime.";
	}
	else{
		cout<<"The no. is prime.";
	}
	return 0;
}