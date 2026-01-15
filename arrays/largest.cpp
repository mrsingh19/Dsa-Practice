#include<iostream>
using namespace std;
int main(){
    int a[5]={50,4,3,9,2};
    int n = sizeof(a)/sizeof(int);
    int largest = a[0];
    int smallest =  a[0];
    for(int i =0 ; i<n;i++){
        if(a[i]>largest){
            largest = a[i];
        };
        if(a[i]<smallest){
            smallest=a[i];
        }

    };
    cout<<"Largest element in the array is :"<<largest<<endl;
    cout<<"Smallest element in the array is :"<<smallest<<endl;

    return 0;
}