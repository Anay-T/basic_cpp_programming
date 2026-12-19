#include <iostream>
using namespace std;

void insertionsort(int a[] , int n){
    for(int i=1; i<n; i++){
        int curr=a[i];
        int priv=i-1;
        while(priv>=0 && a[priv]>curr){
            a[priv+1]=a[priv];
            priv=priv-1;
        }
        a[priv+1]=curr;
    }
}

void printArray(int a[] , int n){
    for(int i=0; i<n; i++){
        cout<<a[i]<<"\n";
    }
    
}

int main(){
    int a[]={12,11,15,13,5,6};
    int n=6;

    insertionsort(a , n);
    printArray(a , n);
}