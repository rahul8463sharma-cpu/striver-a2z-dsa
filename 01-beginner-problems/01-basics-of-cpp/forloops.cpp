#include <bits/stdc++.h>
using namespace std;

int main() {

//inside the for condition we set, first the initial condition, then the stopping condition and then the increment or decrement each time.

for (int i = 1; i<=5; i = i+1) {
    cout << "Rahul"<<endl;
}

//you wont be able to print i as it was not declared in the scope outside for.

//u can run for loop in reverse as well.


int s;

for(s=1; s<=6; s=s+1) {
    cout<<"Shivam"<<endl;
}

cout<< s <<endl;  //it will give 7 bc at that value of s, the loop stopped.


    return 0;
}
