#include<iostream>
using namespace std;

void printSubarrays(int *arr,int n ){
    
        for(int start=0 ; start<n;start++){
            for(int end = start;end<n;end++){
                // cout<<"("<<start<<","<<end<<") ";
                cout<<"(";
                        for(int i =start;i<=end;i++){
                            cout<<arr[i];
                  
                        }
            cout<<") "; 
                    }

            cout<<endl;
        }
    
}


int main(){
 int a[]={1,2,3,4,5,6,7};

 int n = sizeof(a)/sizeof(int);
    printSubarrays(a,n); 

    return 0 ;
}  