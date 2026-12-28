#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number:";
    cin>>n;
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=2*n-1;j++) {
            if(j>=n+1-i && j<=n-1+i) {
                cout<<"*";
            } else {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}