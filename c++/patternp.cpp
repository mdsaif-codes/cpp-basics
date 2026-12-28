#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number n";
    cin>>n;
    int x = (int)'A';
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=i;j++) {
            if(i%2==1) {
                cout<<j<<" ";
            } else {
               cout<<char(x-1+j)<<" "; 
                
            }

        }
        cout<<endl;
    }
}