#include<iostream>
using namespace std;
int main(){
    int a[]={22,5,89,45,11,65,2,3,78,20};
    int i,j,n,temp;     
    n=sizeof(a)/sizeof(a[0]);
    for(i=0; i<=n-1; i++){
        for(j=0; j<n-1-i; j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }

    }
    for(i=0; i<=n-1; i++){
        cout<<a[i]<<"\n";
    }
}
