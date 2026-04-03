#include<iostream>
using namespace std;
 int main(){
 /*{
    int arr[10]={23,122,41,67};
    cout<<"address of first memory block is"<<arr<<endl;//yeh normal tareeka hai 
    cout<<arr[0]<<endl;//issey uss array ki index value milegi jo ki avi koi garbage value hai
    cout<<"address of first memory block is"<<&arr[0]<<endl;//yeh using and operator 
cout<<"4th questions"<<*arr<<endl; //iska mtlb hai ki pehli location pe jo value padi hai uski value print kar do
cout<<"5th questions"<<*arr+1<<endl;//pehli index pe jo value hai usme 1 plus karna hai.
cout<<"6th questions"<<*(arr+1)<<endl;
cout<<"7th questions"<<*(arr)+1<<endl;//questions no 5th and 7th is exactly same.
cout<<"8th questions"<<arr[2]<<endl;//array ki index 2 par ky value hogi woh print krke dega.
cout<<"9th questions "<<*(arr+2)<<endl;//qns 9th and qns 8th dono same hai.


//formula wala questions.
int i=2;
cout<<i[arr]<<endl;


//differences between array and pointer.

//1st difference ->SIZE
int temp[10]={1,2};//with array -> puree entire array ki size print hoti hai.
cout<<sizeof(temp)<<endl;//temp mtlb pehli location ka address
cout<< "1st"<<sizeof(*temp)<<endl;//pehli location me jo value padi hai wo
cout<<"2nd"<<sizeof(&temp)<<endl;//temp pehli location ka address, & pure address so bahar size hai to pure ka size.

int *ptr=&temp[0];//with pointers ->ek memory block ki address store hai bas.
cout<<sizeof(ptr)<<endl;//ptr ka mtlb tha address 
cout<<sizeof(*ptr)<<endl;//*ptr ka mtlb hai value present at that address
cout<<sizeof(&ptr)<<endl;


*/
// 2nd DIFFERENCE -: ADDRESS -> using & operator in case of array
/*int a[20]={1,2,3,5};
//line no 39,40,41 teeno same hai aur address darsati hai.
cout<<"->"<<&a[0]<<endl;
cout<<&a<<endl;
cout<<a<<endl;

//SIZE->using & operator in case of pointers
int *p=&a[0];
cout<<p<<endl;
cout<<*p<<endl;
cout<<&p<<endl;*/

//3RD DIFFERENCES-> SYMBOL TABLE CANNOT BE CHANGED.
int arr[10];
/*arr= arr+1;//error de dega! */

int *ptr=&arr[0];//iss case me error nahi dega.
cout<<ptr<<endl;
ptr =ptr+1;
cout<<ptr<<endl;

return 0;
}

