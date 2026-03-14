#include<iostream>
using namespace std;
int main(){
    int temp_city1,temp_city2,diffrence;
    cout<<"enter first city temperature";
    cin>>temp_city1;
    cout<<"enter second city temperature";
    cin>>temp_city2;
    diffrence=temp_city1-temp_city2;
    if(diffrence>=10){
      cout<<"diffrence is too big programs ends";
    }
  
     if(diffrence<0){
        cout<<"program end";
    }
}