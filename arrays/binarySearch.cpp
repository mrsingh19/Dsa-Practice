#include<iostream>
using namespace std;
int binary(int a[],int key,int n){
int st=0;
int en = n-1;
while(st<=en){
    int mid = (st+en)/2;

    if(a[mid]==key){
return mid;
    }else if(key<a[mid]){
        en=mid-1;
    }else if(key>a[mid]){
        st = mid+1;
    }
}
return -1;
};
int main (){
    int a[]={2,4,6,8,10,12,14,16};
    int n = sizeof(a)/sizeof(int);
    int key = 2
    ;
   if( binary(a,key,n)>=0){
    cout<<"Element is at index : "<<binary(a,key,n)<<endl;

   }else{
    cout<<"Element is not in the array";

   }
};



//time complexity = O( log n);
//space complexity = O(1)

//leetcode ques done ;)