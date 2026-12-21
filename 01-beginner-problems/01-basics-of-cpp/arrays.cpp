#include <bits/stdc++.h>
using namespace std;

int main() {
    
//we use array as a container when the same datatype is stored multiple times.
//the entries in an array have indices that start with 0;
//array elements are stored in consecutive memory addresses.


//1D array
// int arr[5];   //that 5 means the array will have 5 boxes.
// cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4];

// //u can modify or do operations with the elements in an array
// cout<<arr[3];


//2D array, similar to matrices
int arr[3][5];

arr[1][3]=75; //means element in 2nd row and 4th column
cout << arr[1][3];// if u try to get value of a position where element not defined, u get garbage value.



    return 0;
}