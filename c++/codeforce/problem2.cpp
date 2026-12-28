#include<iostream>
using namespace std;
int main() {
    int t;
    cin>>t;
    int a[t];
    for(int i=0;i<t;i++) {
        cin>>a[i];
    }
    for(int i=0;i<t;i++) {
        int n=a[i];
        if(n%2==0) {
            cout<<n*n/4;
        } else {
            cout<<(n/2+1)*(n/2);
        }
        cout<<endl;
    }
}