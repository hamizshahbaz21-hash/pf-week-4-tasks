#include<iostream>
using namespace std;
 main()
{
float rosePer_piece=2;
float whitePer_piece=4.10;
float tulipsPer_piece= 2.50;
float rose ,white, tulips, totalPrice ,discount ;
float finaldiscount;
cout<<" Enter the price of Red Roses";
cin>> rose;
cout<<" Enter the price of White Roses";
cin>> white;
cout<<"Enter the price of Tulips";
cin>> tulips;
totalPrice= rose*rosePer_piece+ white*whitePer_piece +tulips*tulipsPer_piece;

if(totalPrice>200)
{
discount=totalPrice*0.2;
}
finaldiscount=totalPrice-discount;
cout<<"Price after Discount"<<finaldiscount;
}