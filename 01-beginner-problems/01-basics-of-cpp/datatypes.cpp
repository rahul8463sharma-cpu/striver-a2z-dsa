#include <bits/stdc++.h>
using namespace std;

int main() {
    
//int datatype is used to store integer number in an approx range of |10^9|
//beyond it use long and for even larger integers use long long.|10^12|, |10^18| are their respective approx ranges.



//variable name can't be a number, and it can't start with a number as well.

//float, double and long double are used for storing decimal numbers.(integer can be stored in them as well)
//for small integers and decimal numbers, we just use int or float and not other option so as to save space.


//string and getline

string s;
cin>>s; 
cout<< s <<endl;   //it only picks the very first string, i.e. before the first space.


string str;
getline(cin,str);
cout<< str <<endl;   // getline picks and places the entire line in the input inside of str and can be printed later on.


//char is used to store one of the 256 total characters
//a character can be stored inside char using single quotes as well, while strings require double quotes only. float or int need nothing,



    return 0;
}

