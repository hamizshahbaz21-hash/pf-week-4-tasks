#include<iostream>
using namespace std;
int main(){
    string my_password, user_enter;
    my_password="pass@123";
    cout<<"enter the password";
    cin>>user_enter;
    if(my_password==user_enter){
        cout<<"wow you cracked the password";
    }
    else{
        cout<<"it's not easy to cracked my password";
    }
}