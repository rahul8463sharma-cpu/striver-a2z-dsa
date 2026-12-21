#include <bits/stdc++.h>
using namespace std;

int main() {


/*A school has following rules for grading system:
below 25- F
25 to 44- E
45 to 49- D
50 to 59- C
60 to 79- B
80 to 100-A
Ask user to enter marks and print the corresponding grade*/

int marks;
cout<<"enter your marks"<<endl;
cin>> marks;

if (marks>=80) {
    cout<<"your grade is A"<<endl;
}
else if(marks>=60) {
    cout<<"your grade is B"<<endl;
}
else if(marks>=50) {
    cout<<"your grade is C"<<endl;
} 
else if(marks>=45) {
    cout<<"your grade is D"<<endl;
}
else if(marks>=25) {
    cout<<"your grade is E"<<endl;
}
else{
    cout<<"your grade is F"<<endl;
}

//in above chain of if-elseif-else, as soon as the very first if or else if condition meets, the system skips the rest.



    return 0;
}