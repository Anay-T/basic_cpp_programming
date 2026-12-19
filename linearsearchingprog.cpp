#include <iostream>
using namespace std;
int main(){
    int a[10]={1,5,30,20,63,89,2,6,9,8};
    int i,n,f=0;
    cout<<"Enter the number:";
    cin>>n;
    for(i=0; i<=9; i++){
        if(a[i]==n){
            f=1;
            break;
        }
    }
    if(f==1){
        cout<<"Found";
    }
    else{
        cout<<"Not Found";
    }

}