#include<iostream>
#include<string>
using namespace std;
int main (){
    int ticket_price,final_price;
    float discount;
   string country;
    cout<<"enter country name";
    cin>>country;
    if(country=="germany"){
      ticket_price = 1000;
    discount=ticket_price*0.1;
    final_price=ticket_price-discount;
    cout<<"final price is:"<<final_price;
 }
 if(country=="ireland"){
    ticket_price = 4000;
    discount=ticket_price*0.1;
    final_price=ticket_price-discount; 
    cout<<"final price is:"<<final_price;
 }
 if(country=="russia"){
   ticket_price=800;
    discount=ticket_price*0.05;
     final_price=ticket_price-discount; 
    cout<<"final price is:"<<final_price;
 }
 if(country=="pakistan"){
  ticket_price =8000;
    discount=ticket_price*0.05; 
     final_price=ticket_price-discount;
    cout<<"final price is:"<<final_price;
 }
 
}