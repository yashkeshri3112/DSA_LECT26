#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    char ch[6]="abcde";//character me ek size extra lekar chalna parta hai.
    cout<<arr<<endl;//array ke case me arr ka address print krke dega.
cout<<ch<<endl;//character ke case ch ka entire content print krke dega.
char *c=&ch[0];
cout<<c<<endl;//yeh entire string ko print kr dega

char temp ='z';
char *p=&temp; //but its a  undefined or risky behavior of using pointers with character array.
cout<<p<<endl;


return 0;

}