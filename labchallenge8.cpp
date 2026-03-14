#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    char opr;
    cout<<"welcome to the calculator"<<endl;
    cout<<"enter first number"<<endl;
    cin>>num1;
    cout<<"enter operator"<<endl;
    cin>> opr;
    cout<<"enter second number"<<endl;
    cin>>num2;
    if(opr== '+'){
    cout<< num1-num2;
    }
    if (opr== '-'){
      cout<< num1+num2;
    }
    if(opr== '*'){
       cout<<num1/num2;
    }
    if (opr=='/'){
        cout<<num1*num2;
    }
}