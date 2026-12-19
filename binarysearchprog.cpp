#include <iostream>
using namespace std;
int main(){
    int a[]={1,2,3,4,5,6,7,8,9,30};
    int x;
    cout<<"Enter Number:";
    cin>>x;
    int end=10-1;
    int beg=0;
    while(beg<=end){
        int mid=(beg+end)/2;
        if(a[mid]==x){
            break;
        }
        else{
            if(a[mid]<x){
                beg=mid+1;
            }
            else{
                end=mid-1;
            }
        }
    }
    if(beg<=end){
            cout<<"Found";
    }
    else{
            cout<<"Not Found";
    }

}