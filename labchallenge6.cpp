#include<iostream>
using namespace std;
int main(){
    int age1,age2,age3;
    string name1_,name2_,name3_;
    cout<<"enter first brother name"<<endl;
    cin>>name1_;
  cout<<"enter age of first brothers"<<endl;
    cin>> age1;
    cout<<"enter second brother name"<<endl;
     cin>>name2_;
    cout<<"enter the age of second brother"<<endl;
    cin>> age2;
    cout<<"enter third brother name"<<endl;
     cin>>name3_;
    cout<<"enter third brother age"<<endl;
    cin>>age3;
    if(age1<age2){ 
          if(age1<age3){
        cout<<name1_<<"_is youngest";
}
    }
    if ( age2<age3){
        if(age2<age1){
        cout<<name2_<<"_is youngest";
}
    }
    
     if(age3<age1){
      if(age3<age2){
     }
     }   
}