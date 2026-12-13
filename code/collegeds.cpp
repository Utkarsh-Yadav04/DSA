/////////traversing array/////////
////////insertion in array////////
// #include<iostream>
// using namespace std;

// int main(){
//     int arr[10]={1,2,3,4,5};
//     int size = 5;
//     int pos=2;

//     //insert at pos 2

//     for(int i = size ; i>pos ; i--){
//         arr[i]=arr[i-1];

//     }
//     arr[2]=0;
//     size++;

//     for(int i = 0 ; i<size ; i++){
//         cout<<arr[i]<<endl;
//     }
// }

//////////deletion////////////
// #include<iostream>
// using namespace std;

// int main(){
//     int arr[10]={1,2,3,4,5};
//     int size=5;
//     int pos =3;

//     //delt pos 3
//     for(int i =pos; i<size ;i++ ){
//         arr[i]=arr[i+1];
//     }
//     size--;

//     for(int i = 0 ; i<size ; i++){
//         cout<<arr[i];
//     }
// }

/// lineara search//////////////////
/// merging two arrays//////////////////
/// sorting arrays/////////////////////

/// BUBBLE SORT --- biggest ko last me

// bubble sort me hum do loop use krte hai inner loop sabse phle biggest element ko last me
// place kr deta hai swap kr kr ke apne bagal waale element se then ye process outerloop ki
// wjh se waapis repeat hota hai and dhire dhire saare biggest elements last me place ho jaate hai

// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[5] = {1, 4, 5, 3, 2};
//     int size = 5;

//     for (int j = 0; j < size; j++)
//     {

//         //bubble sort
//          for(int i = 0 ; i<size ; i++){
//              if(arr[i]>arr[i+1]){
//                  swap(arr[i],arr[i+1]);

//             }
//         }
//     }

//     for (int i = 0; i < size; i++)
//     {
//         cout << arr[i];
//     }
// }

// SELECTION SORT --smallest ko aage

// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[5] = {1, 4, 5, 3, 2};
//     int size = 5;

//     for(int i = 0 ; i<4 ; i++){
//         int min = i;
//         for(int j =i+1; j<5; j++){

//             if(arr[min]>arr[j]){
//                 min = j;
//             }

//         }
//         swap(arr[i],arr[min]);
//     }

//     for (int i = 0; i < size; i++)
//     {
//         cout << arr[i];
//     }
// }

// INSERTION SORT
// isme arr ko do part me kr do sorted and unsorted sorted me first element and remaining
// unsorted element and i ko 1 se and j ko i-1 se initialize kro and arr[i]ko key bana lo
// compare kro and allot kro jo bhi hai

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5]={3,5,2,4,1};
//     int n = 5;

//     for(int i = 1 ; i <n ; i++){
//         int j = i-1;
//         int key = arr[i];

//         while(j>=0 && arr[j]>key){
//             arr[j+1]=arr[j];
//             j--;
//         }
//         arr[j+1]=key;
//     }
//     for(int i= 0 ; i<n ;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// *************MERGE SORT**************************///
//divide and conquer // jb tk divide kro jb tk single element na bache then merge kro compare kr ke




// #include <iostream>
// using namespace std;

// void merge(int arr[], int start , int mid , int end)
// {

//     int i = start ; 
//     int j=mid+1;
//     int temp[100];
//     int k= i;

//     while(i<=mid && j<=end){
//         if(arr[i]<arr[j]){
//             temp[k]=arr[i];
//             i++;
//             k++;
//         }
//         else{temp[k]=arr[j];
//         j++;
//         k++;}

//     }

//     while(i<=mid){
//         temp[k]=arr[i];
//         i++;
//         k++;
//     }
//     while(j<=end){
//         temp[k]=arr[j];
//         j++;
//         k++;
//     }

//     for(int x = start; x<=end; x++ ){
//         arr[x]=temp[x];
//     }

// }

// void mergeSort(int arr[], int low, int high)
// {
//     int start = low;
//     int end = high ;

//     if(low>=high){
//         return;
//     }
//         int mid = start + (end - start) / 2;

//         mergeSort(arr, start, mid);
//         mergeSort(arr, mid + 1, end);
    

//     merge(arr, start, mid, end);
// }



// int main()
// {
//     int arr[6] = {3, 1, 5, 2, 4, 6};
//     int size = 6;
//     int low = 0;

//     mergeSort(arr, low, size - 1);

//     for(int i= 0 ; i<size ; i++){
//         cout<<arr[i]<<" ";
//     }
// }








//****************QUICK SORT****************************** */
//last element ko pivot banao or parition kro pivot ko har element se and i=low-1 rkho and 
//arr[j] ko pivot se compare kro and then pivot ko right place pr pahucha do



// #include<iostream>
// using namespace std;

// int  partition(int arr[], int low, int high){

//     int i =low-1;
//     int pivot= arr[high];

//     for(int j=low ; j<high ; j++){
//         if(arr[j]<pivot){
//             i++;
//             swap(arr[i],arr[j]);
//         }
//     }
//     swap(arr[i+1],arr[high]);
//     return i+1;
// }

// void quickSort(int arr[],int low , int high ){
//     if(low>=high){
//         return;
//     }

//     int p= partition(arr,low,high);
//     quickSort(arr,low,p-1);
//     quickSort(arr,p+1,high);
    
// }


// int main(){
//     int arr[5] = {2,4,1,5,3};
//     int size=5;
//     int low= 0 ; 
//     quickSort(arr,low,size-1); 
//     for(int i= 0 ; i<size ;i++){
//         cout<<arr[i]<<" ";
//     }

    
// }




/*************************LINKED LIST ****************************/
// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node *next;
// };

// int main(){
//     node *head = new node();
//     node *second = new node();

//     head->data = 10 ;
//     head -> next = second;

//     second->data = 20;
//     second->next = NULL;

//     cout<<head->data;
//     cout<<second->data; // same as cout << head->next->data;
// }

////TRAVERSING IN LINKED LIST

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node *next;
// };

// int main(){
//     node *head = new node();
//     node *second = new node();
//     node *third = new node();
//     node *fourth = new node();

//     head->data = 10 ;
//     head -> next = second;

//     second->data = 20;
//     second->next =third ;

//     third->data = 39;
//     third->next = fourth;

//     fourth->data = 59;
//     fourth->next = NULL;

//     node *temp =head;
//     while(temp != NULL){
//         cout<<temp->data;
//         temp = temp->next;
//     }
// }

// INSERTING ELEMENT IN LINKED LIST AT BEGGINING

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node *next;
// };

// int main(){
//     node *head = new node();
//     node *second = new node();
//     node *third = new node();
//     node *fourth = new node();

//     head->data = 10 ;
//     head -> next = second;

//     second->data = 20;
//     second->next =third ;

//     third->data = 39;
//     third->next = fourth;

//     fourth->data = 59;
//     fourth->next = NULL;

//     node* newNode = new node();

//     newNode->data=1;
//     newNode->next= head;

//     head = newNode;

//     node *temp =head;
//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
// }

/// INSERTION IN LINKED LIST AT END

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node *next;
// };

// int main(){
//     node *head = new node();
//     node *second = new node();
//     node *third = new node();
//     node *fourth = new node();

//     head->data = 10 ;
//     head -> next = second;

//     second->data = 20;
//     second->next =third ;

//     third->data = 39;
//     third->next = fourth;

//     fourth->data = 59;
//     fourth->next = NULL;

//     node* endNode = new node();
//     endNode->data = 100;
//     endNode->next=NULL;

//     node *temp =head;

//     while(temp->next != NULL){
//         temp = temp->next;
//     }

//     temp->next=endNode;

//     temp = head;

//     while(temp!=NULL){
//         cout<<temp->data <<" ";
//         temp=temp->next;
//     }
// }

/// INSERTION IN LINKED LIST AT SPECIFIC POSITION

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node *next;
// };

// int main(){
//     node *head = new node();
//     node *second = new node();
//     node *third = new node();
//     node *fourth = new node();

//     head->data = 10 ;
//     head -> next = second;

//     second->data = 20;
//     second->next =third ;

//     third->data = 39;
//     third->next = fourth;

//     fourth->data = 59;
//     fourth->next = NULL;

//     int pos =2 ;

//     node* posNode = new node();

//     posNode->data=69;

//     node* temp = head ;

//     for(int i= 0 ; i<pos-1 ;i++){
//         temp = temp->next;
//     }

//     posNode->next=temp->next;
//     temp->next=posNode;

//     temp = head;

//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }

// DELETION IN LINKED LIST AT BEGINNING

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node *next;
// };

// int main(){
//     node *head = new node();
//     node *second = new node();
//     node *third = new node();
//     node *fourth = new node();

//     head->data = 10 ;
//     head -> next = second;

//     second->data = 20;
//     second->next =third ;

//     third->data = 39;
//     third->next = fourth;

//     fourth->data = 59;
//     fourth->next = NULL;

//     node *temp = head ;
//     head = head->next;
//     delete temp;

//     temp = head;

//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }

// DELETION IN LINKED LIST AT END

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node *next;
// };

// int main(){
//     node *head = new node();
//     node *second = new node();
//     node *third = new node();
//     node *fourth = new node();

//     head->data = 10 ;
//     head -> next = second;

//     second->data = 20;
//     second->next =third ;

//     third->data = 39;
//     third->next = fourth;

//     fourth->data = 59;
//     fourth->next = NULL;

//     node*temp = head;
//     while(temp->next->next!=NULL){
//         temp=temp->next;
//     }

//     delete temp->next;
//     temp->next=NULL;

//     temp = head;

//     while(temp!=NULL){
//         cout<<temp->data <<" ";
//         temp=temp->next;
//     }
// }

// DELETION IN LINKED LIST AT SPECIFIC POSITION

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node * next ;

// };

// int main(){

//     node * head = new node();
//     node * second = new node();
//     node * third = new node();
//     node * fourth = new node ();

//     head -> data= 10 ;
//     head -> next = second ;

//     second->data= 20;
//     second->next= third ;

//     third->data= 30;
//     third->next=fourth;

//     fourth->data=40 ;
//     fourth->next=NULL;

//     int pos = 3;

//     node*temp = head;

//     for(int i = 1; i<pos -1 ; i++){
//         temp = temp->next;
//     }

//     node* del = temp->next;
//     temp->next=del->next;

//     delete del;

//     temp = head;

//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
// }

// searching in linked list

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node * next ;

// };

// int main(){

//     node * head = new node();
//     node * second = new node();
//     node * third = new node();
//     node * fourth = new node ();

//     head -> data= 10 ;
//     head -> next = second ;

//     second->data= 20;
//     second->next= third ;

//     third->data= 30;
//     third->next=fourth;

//     fourth->data=40 ;
//     fourth->next=NULL;

//     node*temp = head ;
//     int pos = 1;
//     int key =30;

//     while(temp!=NULL){
//         if(temp->data==key){
//             cout<<"found "<<pos <<endl;
//             break;
//         }

//         pos++;
//         temp=temp->next;
//     }

//     if(temp==NULL){
//         cout<<"not found"<<endl;
//     }

// }

////////****************************DOUBLY LINKED LIST******************************/

// #include<iostream>
// using namespace std;

// struct node{
//     int data ;
//     node*prev;
//     node*next;
// };

// int main(){

//     node *first = new node();
//     node *second = new node();
//     node *third = new node();

//     first->data=10 ;
//     first->prev=NULL;
//     first->next=second;

//     second->data=20;
//     second->prev=first;
//     second->next=third;

//     third->data=30;
//     third->prev=second;
//     third->next=NULL;

//     node*temp  = first ;

//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }

// backward traversal in doubly linked list

// #include<iostream>
// using namespace std;

// struct node{
//     int data;
//     node*prev;
//     node*next;

// };

// int main(){

//     node*head = new node();
//     node*second = new node();
//     node*third = new node();

//     head->data=10;
//     head->prev=NULL;
//     head->next=second;

//     second->data=20 ;
//     second->prev=head;
//     second->next=third;

//     third->data=30;
//     third->prev=second;
//     third->next=NULL;

//     node*temp = third ;

//     while(temp!=NULL){
//         cout<<temp->data<<endl;
//         temp=temp->prev;
//     }
// }

// insertion at beggining in doubly linked list

// #include<iostream>
// using namespace std;

// struct node{
//     int data;
//     node*prev;
//     node*next;

// };

// int main(){

//     node*head = new node();
//     node*second = new node();
//     node*third = new node();

//     head->data=10;
//     head->prev=NULL;
//     head->next=second;

//     second->data=20 ;
//     second->prev=head;
//     second->next=third;

//     third->data=30;
//     third->prev=second;
//     third->next=NULL;

//     node*stNode = new node();
//     stNode->data=00;
//     stNode->prev=NULL;
//     stNode->next=head;

//     head->prev=stNode;

//     head=stNode;

//     node*temp = third ;

//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->prev;
//     }
// }

// insertion in doubly linked list at end

// #include<iostream>
// using namespace std;

// struct node{
//     int data;
//     node*prev;
//     node*next;

// };

// int main(){

//     node*head = new node();
//     node*second = new node();
//     node*third = new node();

//     head->data=10;
//     head->prev=NULL;
//     head->next=second;

//     second->data=20 ;
//     second->prev=head;
//     second->next=third;

//     third->data=30;
//     third->prev=second;
//     third->next=NULL;

//     node*endNode = new node();
//     endNode->data = 100;
//     endNode->next = NULL;

//     node*temp = head ;

//     while(temp->next !=NULL){
//         temp = temp->next;
//     }
//     temp->next=endNode;
//     endNode->prev = temp;

//     temp = head;

//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp= temp->next;
//     }
// }

// insertion in doubly linked list at specific postion

// #include<iostream>
// using namespace std;

// struct node{
//     int data;
//     node*prev;
//     node*next;

// };

// int main(){

//     node*head = new node();
//     node*second = new node();
//     node*third = new node();

//     head->data=10;
//     head->prev=NULL;
//     head->next=second;

//     second->data=20 ;
//     second->prev=head;
//     second->next=third;

//     third->data=30;
//     third->prev=second;
//     third->next=NULL;

//     int pos =2;
//     node*posNode = new node();
//     posNode->data=69;

//     node*temp = head ;

//     for(int i = 1; i<pos-1; i++){
//         temp = temp->next;
//     }

// }