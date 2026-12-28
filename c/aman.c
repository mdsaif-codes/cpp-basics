#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    int a1[t];
    for(int i=0;i<t;i++) {
        scanf("%d",&a1[i]);
    }
    for(int i=0;i<t;i++) {
        int n=a1[i];
        if(n<=3) {
            printf("-1");

        } else if(n%2==0) {
            for(int j=n;j>=1;j--) {
                printf("%d ",j);
            }
        } else {
            printf("%d %d ",n-1,n);
            for(int j=n-2;j>=3;j--) {
                printf("%d ",j);
            }
            printf("1 2");
        }
        printf("\n");
        
    }
    
    
}