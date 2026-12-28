#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int t;
    cin>>t;
    long long int result[t];
    for(int i=0;i<t;i++) {
        int n;
        cin>>n;
        int a[n];
         long long int h=0,b=0;
        for(int j=0;j<n;j++) {
            cin>>a[j];
        }
        for(int j=0;j<n;j++) {
            for(int k=j+1;k<n;k++) {
                if(a[j]<a[k]) {
                    int temp = a[j];
                    a[j]=a[k];
                    a[k]=temp;
                }
            }
        }
        for(int j=0;j<n;j++) {
            if(h>=b) {
            b+=pow(2,a[j]);
        } else {
            h+=pow(2,a[j]);
        }
    }
        
        
        result[i]=h*b;
    }
    for(int i=0;i<t;i++) {
        cout<<result[i]<<endl;
    }
}