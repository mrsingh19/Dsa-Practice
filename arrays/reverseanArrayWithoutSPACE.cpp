// 2 pointer approach

#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a[] = {5,4, 3, 9, 2,7};
    int n = sizeof(a) / sizeof(int);
    for (int i = 0 ; i<n/2 ; i++){
        int j = n-i-1;
        swap(a[i],a[j]);
        
    }
    for (int i = 0 ; i<n ; i++){
        
        cout<<a[i]<<endl;
    }

    //or i can do it with while loop as well 
    return 0;
}

//space complexity : O(1);

//Time Complexity : O(n)