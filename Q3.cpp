/*Write a C++ program to define a structure ‘Point‘ with members ‘x‘ and ‘y‘ (both floats), declare an array of 7 ‘Point‘ structures, use a ‘for‘ loop to read the x and y coordinates for all 7 points from user input, and then iterate through the array again to count and display how many of the entered points lie in the first quadrant (where both x>0 and y>0).*/
#include <iostream>
using namespace std;
struct coordinate{
	int x,y;
};
int main() {
int count=0;
    struct coordinate arr[7];
    for (int i=0 ; i <7; i++){
    	cout << "Enter x corrdinate: ";
    	cin >> arr[i].x;
    	cout << "Enter y corrdinate: ";
    	cin >> arr[i].y;
    	if(arr[i].x>0 && arr[i].y>0)
    		count++;
    } 
    cout << "Number of coordinates in frst quadrant are: " << count << endl;
    return 0;
}
	


