#include<iostream>
using namespace std;



 int linearSearch(int arr[],int n ,int key){
        for(int i=0;i<n;i++){
            if(arr[i]==key){
                return i;
            }
            
        }
        return -1;
 }



int main(){
    int arr[]={12,23,432,43,55};
    int n = sizeof(arr)/sizeof(int);
    int key = 55;
    int elementidx = linearSearch(arr , n,key);
    if(elementidx>=0){
        cout<<"element is at index:"<<elementidx<<endl;

    }
    else{
        cout<<"element not found"<<endl;

    }
    return 0;

};