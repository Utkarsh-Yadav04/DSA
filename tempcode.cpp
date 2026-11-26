//insertion and deletion


// #include<iostream>
// using namespace std;

// int main(){

//     int arr[5]={1,4,6,7,7};

//     int n =5;
//     int pos=3;
//     int value = 50;

//     // for(int i=n ; i>pos; i--){
//     //     arr[i]=arr[i-1];
//     // }
//     // arr[3]=50;

//     for(int i = pos; i<n-1 ;i++){
//         arr[i]=arr[i+1];
//     }
//     n--;



//     for(int i = 0 ; i<n;i++){
//         cout<<arr[i];
//     }
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int x = 18;
//     for(int i = 0 ; i<x ; i++){
        
//     }
// }

// #include<iostream>
// #include<vector>
// using namespace std; 

// int main(){

//     vector<int>arr{0,1,1,1,1,0,0,0,1}; 
//     int i =0 ; 
    
//     int end = arr.size() - 1 ; 

//     while(i <= arr.size()){

//         if (arr[i]==0){
            
//             i++; 
//         }

//         else{
//             swap(arr[end],arr[i]); 
//             end--; 
//         }
//     }

//     for(int i = 0 ; i<arr.size(); i++){
//         cout<<arr[i]<<" "; 
//     }
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n=15;
//     int ans =1;
//     for(int i = 2 ; i<n ;i++){
//         if(n%i==0){
//             ans = ans +i;
//         }
//     }
//     if(ans==n){
//         cout<<"perfect number ;"<<endl;
//     }
//     cout<<ans;

// }

#include<iostream>
using namespace std;

int main(){
    int arr[5]={1,2,3,4,5};
    int size=5;
    int i=0;
    
    for(i = 1 ; i<=size ; i++){
        cout<<arr[i];
    }
}