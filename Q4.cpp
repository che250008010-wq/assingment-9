/*Write a C++ program to define a structure ‘SalesRecord‘ with members ‘month‘ (string) and ‘amount‘ (float),declare an array of 12 ‘SalesRecord‘ structures (representing a year), use a ‘for‘ loop to accept user input for the ‘month‘ name and the ‘amount‘ for all 12 months, and then, using a single pass with a ‘for‘ loop, find and display the ‘month‘ with the maximum sales ‘amount‘ and the ‘month‘ with the minimum sales ‘amount‘.*/
#include <iostream>
#include <string>
using namespace std;
struct SalesRecord{
	string month;
	float amount;
};
int main() {
	string month="";
	float maxsales=0,sales;
    string months[]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sept","Oct","Nov","Dec"};
    SalesRecord arr[12];
    for (int i=0 ; i <12; i++){
    	cout << "Enter sales for " << months[i]<<" : ";
    	cin>>sales;
    	arr[i]={months[i],sales};
    	if (maxsales<sales){
    		maxsales=sales;
    		month=months[i];
    	}
    } 
    cout<< "max sales are: "<<maxsales << " in the month of "<<month <<endl;
    return 0;
}
	


