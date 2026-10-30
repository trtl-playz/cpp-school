/*sixth program*/

/*
  three variables
  turns scores into a percent
  gives percentage and grade letter
*/

#include <iostream>
using namespace std;

float score = 0;
float total = 0;
float percent = 0;

int main() {
  cout << "input the score you recived\n";
  cin >> score;
  cout << "\n";

  cout << "input the best score possible\n";
  cin >> total;
  cout << "\n";

  percent = score / total;
  percent = percent * 100;

  cout << "you got ";
  cout << percent << "% which is an ";

  if(percent <= 59){
    cout << "f";
  }
  else if(percent >= 60 && percent <= 69){
    cout << "d";
  }
  else if(percent >= 70 && percent <= 79){
    cout << "c";
    if(percent >= 77){
      cout << "+";
    }
    else if(percent <= 73){
      cout << "-";
    }
  }
  else if(percent >= 80 && percent <= 89){
    cout << "b";
    if(percent >= 87){
      cout << "+";
    }
    else if(percent <= 73){
      cout << "-";
    }
  }
  else if(percent >= 90){
    cout << "a";
    if(percent >= 97){
      cout << "+";
    }
    else if(percent >= 93){
      cout << "-";
    }
  }

  cout << "\n";

  return 0;
}
