/*Write a C++ program to define a structure ‘Color‘ with members ‘red‘, ‘green‘, and ‘blue‘ (all integers),declare and initialize an array of 5 ‘Color‘ structures with sample RGB values, and then use a ‘for‘ loop to invert the color values of the first 3 elements in the array (by setting each component to 255−original value),finally displaying the new RGB values for all 5 elements.*/
#include <iostream>
using namespace std;
struct color{
	int red,blue,green;
};
int main() {
    struct color arr[5]={{100,200,67},{0,0,0},{150,50,100},{45,80,90},{1,2,3}};
    for(int i=0 ; i<3 ; i++){
    	arr[i].red=255-arr[i].red;
    	arr[i].blue=255-arr[i].blue;
    	arr[i].green=255-arr[i].green;
    }
    for (int i=0 ; i <5 ; i++){
    	cout << arr[i].red<<'\t'<<arr[i].blue<<'\t'<< arr[i].green<<endl;
    } 
    return 0;
}
	


