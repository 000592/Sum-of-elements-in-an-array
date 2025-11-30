#include<iostream>
using namespace std;
int main(){
	int n;
	
	cout<<"Enter the number of elements:";
	cin>>n;
	
	int array[n];
	int sum=0;
	
	cout<<"enter"<< n <<"numbers:";
	for(int i=0;i<n;i++){
		cin>>array[i];
	}
	for(int i=0;i<n;i++){
		sum=array[i];
	}
	cout<<"The sum of the array elements is:"<<sum;
	
	return 0;
}
