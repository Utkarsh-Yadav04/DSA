#include<iostream>
#include<limits.h>
#include<math.h>
using namespace std;

int main(){

    int arr[10]={3,2,0,4,1};
    int n = 5;
    int ans =0;

    //INSERTION SORT 

    

    //BUBBLE SORT 

    // for(int i = 0 ; i<n-1 ; i++){
    //     for(int j = 0 ; j<n-i-1; j++){
    //         if(arr[j]>arr[j+1]){
    //             swap(arr[j],arr[j+1]);
    //         }
    //     }
    // }



    //SELECTION SORT
    
    // for(int i = 0 ; i<n-1 ; i++){
    //     int minIndex=i;
    //     for(int j=i+1; j<n ; j++){
    //         if(arr[j]<arr[minIndex]){
    //             minIndex=j;
    //         }
    //     }
    //     swap(arr[i],arr[minIndex]);
    // }
    

    for(int i = 0 ; i<n ; i++){
        cout<<arr[i];
    }
}