/* forth program */

/*
  user can input whatever price the want
  user can input whatever tip amount they want
  program will output tip amount
  program will output total price
*/

#include <iostream>
using namespace std;

int main() {
  //vars
  float price = 0;
  float tip = 0;
  float total = 0;

  //tell user what this program does
  cout << "tip calculator program\n\n";

  //ask user for price
  cout << "please input your price\n$";
  cin >> price;
  cout << "\n";

  //ask user for tip amount
  cout << "please input your tip amout\n";
  cout << "(dont add a \% symbol)\n\%";
  cin >> tip;
  cout << "\n";

  //caculate the price and tip 
  tip = tip / 100;
  tip = price * tip;
  total = tip + price;

  //output the prices
  cout << "your tip will be $" << tip << "\n";
  cout << "and the full price is $" << total << "\n";
}
