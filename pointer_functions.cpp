#include<iostream>
using namespace std;

void update(int *p){
    // -------- ADDRESS CASE --------
    p = p + 1;  
    cout << "Inside function (address changed locally): " << p << endl;
    // yaha address change hoga, lekin main ke andar same rahega
    // kyunki pointer ka copy pass hota hai

    // -------- VALUE CASE --------
    *p = *p + 1;  
    // yaha dereference karke actual variable ki value badal jaayegi
}

int main(){
    int value = 5;
    int *p = &value;

    // -------- VALUE DEMO --------
    cout << "Before value: " << *p << endl;  // pehle 5
    update(p);                               // value +1
    cout << "After value: " << *p << endl;   // ab 6

    // -------- ADDRESS DEMO --------
    cout << "Before address: " << p << endl; // original address
    update(p);                               // function me address change hoga
    cout << "After address: " << p << endl;  // main me same address rahega

   

//main point -> agar address update krna hai to main() ke andar cout<<p kro  rather than in update(), aur agar value karwana hai to update() cout<<*p ke andar se ho jayega.
 
return 0;
}
