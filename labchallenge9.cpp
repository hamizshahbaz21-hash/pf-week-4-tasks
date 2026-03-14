#include <iostream>
using namespace std;

int main()
{
 int salary = 10000;
 int laptopPrice = 50000;
 int advance_PerMonth = salary * 0.5;
 int advance_salary = advance_PerMonth * 6; 
int monthsRequired = laptopPrice / advance_PerMonth;

    if (advance_salary >= laptopPrice){

        cout << "Ali can buy the laptop";
    }
    else{
        cout << "Months required to buy laptop is: " << monthsRequired;
    }

    return 0;
}