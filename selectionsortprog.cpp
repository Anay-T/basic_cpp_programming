
#include<iostream>
using namespace std; 
void selectionsort(int a[],int n){ 
    int i,j,min,temp; 
    for(i=0; i<n-1; i++){ 
        min=a[i]; 
        temp=i; 
        for(j=i+1; j<n; j++){ 
            if(min>a[j]){ 
                min=a[j]; 
                temp=j; 
                } 
            }
         a[temp]=a[i]; 
         a[i]=min; 
        } 
    } 
int main(){ 
    int a[]={10,55,3,78,4,6,20,21,400};
    int n=sizeof(a)/sizeof(a[0]); 
    selectionsort(a,n); 
    for(int i=0; i<n; i++){ 
        cout<<a[i]<<"\n"; 
    } 
}
