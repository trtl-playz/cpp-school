/*fifth program*/

/*
  calculator app
  sporting five functions (main not included)
  add
  sub
  divi
  mult
  exponent

  exponents currently dont work becuase i did the math wrong
  but the code works, if the math was right
*/

#include <iostream>
using namespace std;

float num1 = 0;
float num2 = 0;
float num3 = 0;

char expression = 'h';

void addi() {
  cout << "input your first number\n: ";
  cin >> num1;
  cout << "\n";

  cout << "input your second number\n: ";
  cin >> num2;
  cout << "\n";

  cout << num1 << " + " << num2 << " = " << num1 + num2 << "\n";
}

void subt() {
  cout << "input your first number\n: ";
  cin >> num1;
  cout << "\n";

  cout << "input your second number\n: ";
  cin >> num2;
  cout << "\n";

  cout << num1 << " - " << num2 << " = " << num1 - num2 << "\n";
}

void divi() {
  cout << "input your first number\n: ";
  cin >> num1;
  cout << "\n";

  cout << "input your second number\n: ";
  cin >> num2;
  cout << "\n";

  cout << num1 << "/" << num2 << " = " << num1 / num2 << "\n";
}

void mult() {
  cout << "please input your first number\n: ";
  cin >> num1;
  cout << "\n";

  cout << "please input your second number\n: ";
  cin >> num2;
  cout << "\n";

  cout << num1 << " * " << num2 << " = " << num1 * num2 << "\n";
}

void expo() {
  cout << "please input your first number\n: ";
  cin >> num1;
  cout << "\n";

  cout << "please input your second number\n: ";
  cin >> num2;
  cout << "\n";

  for(int i = 0; i < num2; i++){
    if(num3 == 0) {
      num3 = num1 * num1;
    }
    else {
      num3 = num1 * num3;
    }
  }

  cout << num1 << "^" << num2 << " = " << num3 << "\n";
}

//main
int main() {
  cout << "input the oporation you would like to use\n";
  cout << "+ - / * (e)xponent\n: ";
  cin >> expression;
  cout << "\n";

  if(expression == '+'){ //add
    addi();
  }
  else if(expression == '-'){ //sub
    subt();
  }
  else if(expression == '/'){ //div
    divi();
  }
  else if(expression == '*'){ //mult
    mult();
  }
  else if(expression == 'e' || expression == 'E'){ //or
    expo();
  }
  else {
    cout << "invalid input\n";
    cout << "exiting\n";
  }

  return 0;
}
