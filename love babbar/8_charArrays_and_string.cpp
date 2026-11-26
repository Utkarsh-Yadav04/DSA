// #include<iostream>
// using namespace std;

// int main(){

//     // char name[100];
//     // cout<<"Enter your name: ";

//     // cin>>name;         //by default ek null character end me lg jata hai 

//     // cout<<"Your name is "<<name;




//     // char ch[100];

//     // ch[0]='a';
//     // ch[1]='b';
//     // cin>>ch[2];

//     // cout<<ch[0]<<ch[1]<<ch[2];





//     // char name[100];

//     // cout<<"Enter your name ";

//     // cin>>name;    ////by default ek null character end me lg jata hai \0 to show the where the string is terminating

//     // for(int i = 0 ; i<8 ; i++){
//     //     cout<<"index " << i ;
//     //     cout<<" value "<<name[i]<<endl;
//     // }


//     // char name[100];
//     // cout<<"tell me your full name ";
//     // // cin>>name;            //cin takes input till it doesn't get space , enter , \n 
//     // cin.getline(name,50);
//     // cout<<name;

//     // char arr[50];
//     // cin>>arr[2];
//     // cin>>arr[49];
//     // cin>>arr;       //we can take whole thing just by doing cin>>arr in char but not in int arr


// }

// #include<iostream>
// #include<string.h>
// using namespace std;


// int getLength(char name[]){

//     int length=0;
//     int i= 0;

//     while(name[i]!='\0'){
//         length++;
//         i++;

//     }
//     return length;
// }
// int main(){

//     char name[100];
//     // cin>>name;
//     cin.getline(name,20);

//     cout<<getLength(name)<<endl;
//     cout<<"length using function"<<strlen(name);

// }
/////////cin.getline(name of char , till which u wanna take)----------> used for taking input even if spaces , enter and this things comes

////////strlen(name of char)---------> used for finding the length of the char


/////////////////////////////****REVERSE A STRING********//////////

// #include<iostream>
// #include<string.h>
// using namespace std;

// void reverseChar(char name[],int size){
//     int i =0;
//     int n = size-1;

//     while(i<=n){
//         swap(name[i],name[n]);
//         i++;
//         n--;
//     }

// }

// int main(){

//     char name[100];
//     cin.getline(name,50);
//     int size = strlen(name);

//     cout<<"initially "<<name<<endl;

//     reverseChar(name,size);
//     cout<<"after "<<name;

// }

// #include<iostream>
// #include<string.h>
// using namespace std;


// void replaceSpace(char sentence[]){
//     int i = 0;
//     int n = strlen(sentence);

//     for(int i = 0 ; i<n ; i++){
//         if(sentence[i]==' '){
//             sentence[i]='@';
//         }
//     }
// }
// int main(){
//     char sentence[100];
//     cin.getline(sentence,80);

//     replaceSpace(sentence);
//     cout<<"printing sentence after replacing "<<sentence<<endl;
// }

// #include<iostream>
// #include <string.h>
// using namespace std;

// int checkPallindrome(char name[]){
//     int s=0;
//     int e= strlen(name)-1;

//     while(s<=e){
//         if(name[s]==name[e]){
//             s++;
//             e--;
//         }
//         else{return -1;}
//     }
//     return 1;
// }

// int main(){

//     char name[100];
//     cin.getline(name,80);

//     if(checkPallindrome(name)==1){
//         cout<<"it is pallindrome "<<endl;
//     }
//     else{cout<<"not a pallindrome ";}

    
// }


//////////////CONVERT INTO UPPERCAE//////////////////
// #include <iostream>
// #include <string.h>
// using namespace std;


// int main(){

//     char name[100];
//     cin.getline(name,50);
//     // cin>>name[0];

//     cout<<"before "<<name<<endl;

//     // name[0]= name[0]-'a'+'A';
//     int n = strlen(name)-1;

//     for(int i = 0 ; i<=n ; i++){
//         name[i]=name[i]-'a'+'A';
//     }
//     cout<<"after "<<name<<endl;
// }

///////////////A = 65 and a=97



///////////////string is a data type and char arr is char type of data structure
////string is sequence of character ......
// #include<iostream>
// #include<string>
// #include<string.h>

// using namespace std;

// int main(){
//     string str;
//     // cin>>str;
//     getline(cin,str);
//     cout<<str;
// }

////////getline(cin,name of string)---------> used for taking input in string 
////////str.length()----> to find the length
///////str.empty()------> to check whethere it is empty or not
///////str.push_back('abc') ------> to push something 
///////str.pop_back()
///////str.substr(0,3)------> it gives the particular part of string

/////////READ ABOUT FN SUBSTR IT IS FOR PRINTING SOME PARTS OF STRING;

#include<iostream>
#include<string.h>
#include<string>

using namespace std;

int main(){
    string a ="utkarsh";
    string b ="utxydv";

    // if(a.compare(b)==0){
    //     cout<<" a and b are exactly same string" <<endl;

    // }
    // else{
    //     cout<<"a and b are not same"<<endl;
    // }




    // cout<<a.compare(b)<<endl;




    // string s = "hello i am utkarsh";
    // string target = "hello";
    //cout<<s.find(target);         // if not found then std::string::npos
    // cout<<s.find("am");



    // string str ="hello i am utkarsh ";
    // string word = "hey";

    // str.replace(0,5,word);
    // cout<<str<<endl;

    string str ="ABCDEFGHIJKLMN";
    str.erase(0,4);
    cout<<str;
}

////// 1047 
//remove all duplicate adjacent string///
//isme simply ek ans string create kro usme string s ke elements push kro and then
//i th element ko ans ke last element se compare kro if same hai toh ans me pop back kro
//else push back kro ans me s ke ith element ko
//while(i<s.length())and i++ krte rho


////1910
//remove all occurence of a substring///
//isme simply ek string s me ek part string ko remove kro jb tk wo part string
//milna band na ho jaaye. 
//use find function part ko find krne ke liye and while loop run kro jb tk string::npos na ho 
//and erase fn use kro and pos ko update krte rho 
// int pos = s.find(part)
//while(pos!=string::npos){
//s.erase(pos,part.length-1)
//i++ ; pos=s.find(part )}
//return s;


////680 valid pallindrom II

/// in this we have to simply check whethere the given string can be pallidrome or not after
//removing at most 1 element;
//first we will compare i th element from start and jth from end if equal then i++ and j--
//if not then first we will remove ith and checkpallidrome(i+1 ,j ,s) and jth remove 
//checkpallidrome(i,j-1,s) and pallindrome ka fn bna lena


//539 minimum time difference ---------> for me difficult ques

//phle toh hour ko min me convert krna hoga uske liye vector<int>hour banao then 
//s.substr(0)





////// 647 PALLINDROMIC SUBSTRING
// isme ek string se kitne pallindromic substring bn skte hai wo find krna hota hai
// phle approach ye hogi ki hum phle saare substring crerate kre then sabhi string pr pallindrome
//check kre and count kre ke return kr de 
//second approach me substring create krte time hi palllindrome check kr lenege 
//ek toh odd and ek even substring create honge ..
//then unhe expand kro aur pallindrome ho toh count inc kro 



