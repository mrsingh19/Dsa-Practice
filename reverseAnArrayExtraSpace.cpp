#include<iostream>
using namespace std;
int main(){
    int a[]={5,4,3,9,2};
    int n = sizeof(a)/sizeof(int);
    int a2[n];
    for(int i = 0 ; i<n ; i++){
        a2[n-i-1]=a[i];

    };
    for(int i = 0 ; i<n ; i++){
        a[i]=a2[i];

    };
    for(int i = 0 ; i<n ; i++){
        cout<<a[i]<<endl;

    };
    
    
    return 0;
};


//time complexity  is O(n)
//space complixity is O(n)