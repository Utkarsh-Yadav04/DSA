//BUBBLE SORT

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[6]={3,5,2,1,4,6};
//     int size =  6;

//     for(int i = 0 ; i<size-1 ; i++){
//         for(int j = i+1; j<size ; j++){
//             if(arr[i]>arr[j]){
//                 swap(arr[i],arr[j]);
//             }
//         }
//     }

//     for(int i= 0 ; i<size ; i++){
//         cout<<arr[i]<<" ";
//     }
// }



//SELECTION SORT


// #include<iostream>
// using namespace std;

// int main(){
//     int arr[6]={3,5,2,1,4,6};
//     int size =  6;

//     for(int i= 0 ; i<size -1 ; i++){
//         int min = i;
//         for(int j = i+1; j<size ; j++){
//             if(arr[j]<arr[min]){
//                  min = j;
                
//             }
//         }
//         swap(arr[min],arr[i]);
//     }

//     for(int i= 0 ; i<size ; i++){
//         cout<<arr[i]<<" ";
//     }
// }


///INSERTION SORT



// #include<iostream>
// using namespace std;

// int main(){
//     int arr[6]={3,5,2,1,4,6};
//     int size =  6;

//     for(int i = 1; i<size ; i++){
//         int j = i-1;
//         int key  =  arr[i];

//         while(j>=0 && arr[j]>key){
            
//             arr[j+1]=arr[j];
//             j--;
//         }
//         arr[j+1]=key ;
//     }

//     for(int i= 0 ; i<size ; i++){
//         cout<<arr[i]<<" ";
//     }
// }



//MERGE SORT

#include<iostream>
using namespace std;

void merge(int arr[],int start, int end){
    int temp [10];

    while(start<end){
        
    }

}

void mergeSort(int arr[], int start , int end ){

    int mid = start+(end - start)/2;

    mergeSort(arr,start,mid);
    mergeSort(arr,mid+1,end);
    merge(arr,start,end);
}

int main(){
    int arr[6]={3,5,2,1,4,6};
    int size =  6;
    int low=0;
    int high = size;

    mergeSort(arr,low,high);

    for(int i= 0 ; i<size ; i++){
        cout<<arr[i]<<" ";
    }
}