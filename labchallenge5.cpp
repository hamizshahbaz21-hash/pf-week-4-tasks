#include<iostream>
using namespace std;
int main(){
    int bill;
    float discount;
    cout<<"enter your bill amount";
    cin>> bill;
    if(bill<=5000){
        discount=bill*0.05;
    }
      else{
        discount=bill*0.1;
      }
        cout<<"your bill after discount is"<<bill-discount;
    
    
}