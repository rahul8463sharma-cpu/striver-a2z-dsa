#include <bits/stdc++.h>
using namespace std;

//steps for solving patterns
//for the outer loop, count number of lines
//for the inner loop, focus on the columns and connect them somehow to the rows.
//whatever u r printing, print inside inner for loop.
//observe symmetry in case of some patterns (optional)


//pattern1
void pattern1(int n) {
    for(int i=0 ; i<n ; i++) {
        for(int j=0 ; j<n ; j++) {
            cout<<"* ";
        }
        cout<<endl;
    }
}

//pattern2
void pattern2(int n) {
    for(int i=0 ; i<n ; i++) {
        for(int j=0 ; j<=i ; j++) {
            cout<<"* ";
        }
        cout<<endl;
    }
}

//pattern3
void pattern3(int n) {
    for(int i=0 ; i<n ; i++) {
        for(int j=0 ; j<=i ; j++) {
            cout<< j+1 <<" ";
        }
        cout<<endl;
    }
}

//pattern4
void pattern4(int n) {
    for(int i=1 ; i<=n ; i++) {
        for(int j=1 ; j<=i ; j++) {
            cout<<i<<" ";
        }
        cout<<endl;
    }
}

//pattern5
void pattern5(int n) {
    for(int i=n ; i>0 ; i--) {
        for(int j=1 ; j<=i ; j++) {
            cout<<"* ";
        }
        cout<<endl;
    }
}

//pattern6
void pattern6(int n) {
    for(int i=n ; i>0 ; i--) {
        for(int j=1 ; j<=i ; j++) {
            cout<<j << " ";
        }
        cout<<endl;
    }
}

//pattern7, watched solution
//count how many spaces and stars needed and connect that with number of the row.
void pattern7(int n) {
    for(int i=0 ; i<n ; i++) {
        //spaces
        for(int j=0 ; j<n-1-i ; j++) {
            cout<<" ";
        }
        //stars
        for(int k=0 ; k< 2*i+1 ; k++) {
            cout<<"*";
        }
        cout<<endl;
    }
}

//pattern8, inverted pyramid
void pattern8(int n) {
    for(int i=n-1 ; i>=0 ; i--) {
        //spaces
        for(int j=0 ; j<n-1-i ; j++) {
            cout<<" ";
        }
        //stars
        for(int k=0 ; k< 2*i+1 ; k++) {
            cout<<"*";
        }
        cout<<endl;
    }
}

//pattern9, diamond
//its just pattern 7, followed by 8
void pattern9(int n) {
    pattern7(n);
    pattern8(n);
}

//pattern10
void pattern10(int n) {
    for(int i=0 ; i<2*n-1 ; i++) {
        for(int j=1 ; j<=n-abs(n-1-i); j++) {
            cout<<"*";
        }
        cout<<endl;
    }
}//combining pattern 2 and 5 was also an option

//pattern11,my method
// void pattern11(int n) {
//     for(int i=0 ; i<n ; i++) {
//         if (i%2==1) {
//             for(int j=0; j<(i+1)/2 ; j++) {
//                 cout<<"0 1 ";
//             }
//             cout<<endl;
//         }
//         else {
//             cout<<"1 ";
//             for(int l=0; l<i/2 ; l++) {
//                 cout<<"0 1 ";
//             }
//             cout<<endl;
//         }
//     }
// }

//pattern11, better method
void pattern11(int n) {
    int start;
    for(int i=0 ; i<n ; i++) {
        if (i%2==0) {
            start=1;
        }
        else start=0;
        
        for(int j=0; j<=i ; j++) {
            cout<< start<<" ";
            start = 1 - start; // CRUCIAL PART
        }
        cout<<endl;
    }
}

//pattern12
void pattern12(int n) {
    for(int i=0 ; i<n ; i++) {
        for(int j=0 ; j<=i ; j++) {
            cout<< j+1;
        }
        for(int k=1 ; k<=2*(n-1-i) ; k++) {
            cout<<" ";
        }
        for(int l=i ; l>=0 ; l--) {
            cout<<l+1;
        }
        cout<<endl;
    }
}

//pattern13
void pattern13(int n) {
    int a=1;
    for(int i=0 ; i<n ; i++) {
        for(int j=0 ; j<=i ; j++) {
            cout<<a<<" ";
            a = a+1;
        }
        cout<<endl;
    }
}

//pattern14, mine
// void pattern14(int n) {
//     for(int i=0 ; i<n ; i++) {
//         char s = 65;
//         for(int j=0; j<=i ; j++) {
//             cout<<s;
//             s=s+1;
//         }
//         cout<<endl;
//     }
// }

//pattern14, better
void pattern14(int n) {
    for(int i=0 ; i<n ; i++) {
        for(char ch ='A' ; ch<= 'A'+i ; ch++) {
            cout<<ch;
        }
        cout<<endl;
    }
}

//pattern15
void pattern15(int n) {
    for(int i=n-1 ; i>=0 ; i--) {
        for(char ch ='A' ; ch<= 'A'+i ; ch++) {
            cout<<ch;
        }
        cout<<endl;
    }
}

//pattern16
 void pattern16(int n) {
    for(int i=0 ; i<n ; i++) {
            char ch= 'A'+i;  //forcefully defining it as char is important or else directly print will give int;
            for(int j=0 ; j<=i ; j++) {
            cout<<ch;
        }
        cout<<endl;
    }
}

//pattern17
void pattern17(int n) {
    for(int i=0; i<n ; i++) {
        for(int j=1 ; j<=n-1-i ; j++) {
            cout<<" ";
        }
        for(char ch='A' ; ch<='A'+i ; ch++) {
            cout<<ch;
        }
        for(char ch='A'+i-1 ; ch>='A' ; ch--) {
            cout<<ch;
        }
        cout<<endl;
    }
}

//pattern18, copied solution
void pattern18(int n) {
    for(int i=0 ; i<n ; i++) {
        for(char ch='A'+n-1-i ; ch<='A'+n-1 ;ch++) {
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}

//pattern19
void pattern19(int n) {
    for(int i=n-1 ; i>=0 ; i--) {
        for(int j=0 ; j<=i ; j++) {
            cout<<"*";
        }
        for(int k=1 ; k<=2*n-2-2*i ; k++) {
            cout<<" ";
        }
        for(int j=0 ; j<=i ; j++) {
            cout<<"*";      
        }
        cout<<endl;
    }
    for(int i=0 ; i<n ; i++) {
       for(int j=0 ; j<=i ; j++) {
            cout<<"*";
        }
        for(int k=1 ; k<=2*n-2-2*i ; k++) {
            cout<<" ";
        }
        for(int j=0 ; j<=i ; j++) {
            cout<<"*";      
        }
        cout<<endl;
    }  
}

//pattern20
void pattern20(int n) {
    for(int i=0 ; i<n ; i++) {
       for(int j=0 ; j<=i ; j++) {
            cout<<"*";
        }
        for(int k=1 ; k<=2*n-2-2*i ; k++) {
            cout<<" ";
        }
        for(int j=0 ; j<=i ; j++) {
            cout<<"*";      
        }
        cout<<endl;
    }  
    for(int i=n-2 ; i>=0 ; i--) {
        for(int j=0 ; j<=i ; j++) {
            cout<<"*";
        }
        for(int k=1 ; k<=2*n-2-2*i ; k++) {
            cout<<" ";
        }
        for(int j=0 ; j<=i ; j++) {
            cout<<"*";      
        }
        cout<<endl;
    }
    
}

//pattern21
void pattern21(int n) {
    for(int i=0 ; i<n ; i++) {
        if(i==0 or i==n-1) {
            for(int j=0 ; j<n ; j++) {
                cout<<"*";
            }
            cout<<endl;
        }
        else {
            cout<<"*";
            for(int k=0 ; k<n-2 ; k++) {
                cout<<" ";
            }
            cout<<"*"<<endl;  
        }
    }
}

//pattern22, didn't even got a clue until saw the solution
void pattern22(int n) {
    for (int i = 0; i < 2 * n - 1; i++) {
        for (int j = 0; j < 2 * n - 1; j++) {
            int top = i;
            int left = j;
            int bottom = (2 * n - 2) - i;
            int right = (2 * n - 2) - j;

            int minDist = min(min(top, bottom), min(left, right));
            cout << (n - minDist) << " ";
        }
        cout << endl;
    }
}



int main() {
    
 int n;
 cin>>n;
 
 pattern22(n);

    return 0;
}
