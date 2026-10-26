/* third program */
/*
  ask user for birth year and current year
  calculate thier age in 2050
  calculate their age when forntine came out
  calculate time since constitution
  calculate if user is adut or not
*/

#include <iostream>
using namespace std;

int main() {
  int permAge = 0; //perminant age var
  int age = 0; //age var used for equations
  int curYear = 0;

  string isAdult;

  cout << "age check program\n\n";

  cout << "please input you date of birth\n";
  cout << "19xx or 20xx\n";
  cin >> permAge;

  cout << "\nplease input the current year\n";
  cout << "in the same 20xx format\n";
  cin >> curYear;

  //calc 2050 age
  cout << "\nin 2050 you will be ";
  age = permAge; //set age to permAge for equations
  age -= 2050;
  age *= -1;
  cout << age << endl;

  //calc fortnite relative age
  age = permAge;
  age -= 2015;
  age *= -1;
  cout << "\nyou were " << age 
    << " years old when fortnite came out\n";

  //calc age relative to constitution
  age = permAge;
  age -= 1776;
  cout << "\nthe declaration of independence came out " << age
    << " years before you\n";

  //age
  age = permAge;
  age -= curYear;
  age *= -1;
  cout << "\nyou are " << age << " years old\n";
  if (age > 17) {  //check if user is adult
    isAdult = " adult ";
  }
  else {
    isAdult = " minor ";
  }
  cout << "that means you are a" << isAdult << "\n";

  return 0;
}
