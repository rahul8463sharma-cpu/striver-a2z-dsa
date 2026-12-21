#include <bits/stdc++.h>
using namespace std;

//functions are set of code which perform something for you
//functions are use to modularise code
//functions are used to increase readability
//functions are used to use same code multiple times
//void -> doesn't return anything
//return
//parameterised
//non parameterised



// void printName() {
//     cout<<"Rahul";
// }
// int main() {
//     printName();
//     return 0;
// }



void printName(string name){
    cout<<"Hello "<< name <<endl;
}
// int main() {
//     string name1;
//     cin >> name1;
//     printName(name1);

//     string name2;
//     cin >> name2;
//     printName(name2);

//     return 0;
// }





//return function
//take two numbers and print their sum.

int sum(int num1, int num2) {
    int num3=num1+num2;
    return num3; // return is important as you are using int function and you need to return something from it.
}
//you can also use void function to print sum instead of returning it. But if you want to use the sum in future then you should return it.
//return function can be used for returning any data type like int, float, double, char, string etc. But void function doesn't return anything.

// int main() {
//     int num1,num2;
//     cin>>num1>>num2;
//     int res = sum(num1,num2);
//     cout<< res;
//     return 0;
// }





void dosomething( int num){//pass by value
    num= num+10;
    cout<< num <<endl;
}

void dosomething1 (int &num){ //pass by reference
    num= num+10;
    cout<< num <<endl;
}
int main() {
    int num=10;
    dosomething(num);
    cout<< num <<endl; //num will remain 10 as we are passing it by value. So the original value of num will not change.
    
    dosomething1(num);
    cout<< num <<endl; //num will now be 20 as we are passing it by reference. So the original value of num will change.
    return 0;
}//this works the same way for float, double, char, string etc. as well.

//pass by reference
//if u want the function to change original value, just add & before the parameter name in the function definition.
//arrays are always passed by reference. So if you change the value of an array in a function, it will change the original value of the array.