/*Write a C++ program to define a structure named ‘Item‘ having members ‘id‘ (integer) and ‘cost‘ (float),declare an array of 6 ‘Item‘ structures, initialize the first four elements with sample data, and then use a ‘for‘ loop to iterate through the entire array, displaying the details of any item whose ‘cost‘ is greater than 50.00.*/
#include <iostream>
struct item{
	int id;
	float cost;
};
using namespace std;
int main(){
	int n,id;
	float cost;
	cout << "enter number of elements: ";
	cin >> n;
	struct item arr[n];
	for (int i=0 ; i<n ; i++){
		cout << "Enter id:" ;
		cin>>id;
		cout << "Enter cost: ";
		cin>>cost;
		arr[i]={id,cost};
	}
	cout << "id\tcost"<<endl;
	for (int i=0 ; i<n ; i++){
		if (arr[i].cost>=50)
			cout << arr[i].id << '\t' << arr[i].cost <<endl;
	}
}

	


