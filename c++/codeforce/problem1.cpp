#include<iostream>
using namespace std;
int main() {
    int t;
    cin>>t;
    int arr1[t];
    for(int i=0;i<t;i++) {
        cin>>arr1[i];
    }
    for(int i=0;i<t;i++) {
        if(arr1[i]<=3) {
            cout<<"-1";
        } else if(arr1[i]%2==0) {
            for(int j=arr1[i];j>=1;j--) {
                cout<<j<<" ";
            }
        } else {
            cout<<arr1[i]-1<<" "<<arr1[i]<<" ";
            for(int j=arr1[i]-2;j>=3;j--) {
                cout<<j<<" ";
            }
            cout<<"1 2";
        }
        cout<<endl;
    }
} 