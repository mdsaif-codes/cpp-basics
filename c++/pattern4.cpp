#include<iostream>
using namespace std;
void pattern4(int n) {
    for(int i=1;i<=n;i++) {
        for(int j=1;j<i;j++) { 
            cout<<" ";

        }
        for(int j=1;j<=2*(n-i)+1;j++) {
            cout<<"*";

        }
        for(int j=1;j<i;j++) {
            cout<<" ";
        }
        cout<<endl;
    }

    
}   
void pattern5(int n) {
     for(int i=1;i<=n;i++) {
        for(int j=1;j<=n-i;j++) {
            cout<<" ";
        }
       char ch='A';

        for(int j=1;j<=2*i-1;j++) {
            cout<<ch;
            if(j+n-i>=n) {
                ch--;

            } else {
                ch++;
            }
            
        }

        for(int j=1;j<=n-i;j++) {
            cout<<" ";
        }
        cout<<endl;
     }    
 }
void pattern6(int n) {
    for(int i=1;i<=n;i++) {
        char ch = 'A' + 5;
        for(int j=1;j<=i;j++) {
            ch--;
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}
void pattern7(int n) {
    for(int i=1;i<=2*n;i++) {
        if(i<=n) {
        for(int j = 1;j<=n-i+1;j++) {
            cout<<"*";

        }
        for(int j=1;j<=2*(i-1);j++) {
            cout<<" ";
        }
        for(int j = 1;j<=n-i+1;j++) {
            cout<<"*";

        }
        cout<<endl;
    } else {
        for(int j=1;j<=i-n;j++) {
            cout<<"*";
        }
        for(int j=1;j<=2*(n-i+n);j++) {
            cout<<" ";

        }
        for(int j=1;j<=i-n;j++) {
            cout<<"*";
        }
        cout<<endl;


    }


    }
}

int main() {
    int n;
    cout<<"enter the number:";
    cin>>n;
    pattern7(n);
    
}