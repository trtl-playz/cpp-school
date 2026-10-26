/* forth program */

/*
  program will loop untill a correct option is entered
  convert between...
    usd -> euro
    euro -> usd
    usd -> cad
    cad -> usd
    euro -> cad
    cad -> euro
*/ 

//these convertions are correct as of 2026/09/24
// 1 euro == 1.14 usd
// 1 usd == 0.88 euro
//
// 1 usd == 1.41 cad
// 1 cad == 0.71 usd
//
// 1 euro == 1.61 cad
// 1 cad == 0.62 euro

#include <iostream>
using namespace std;

int main() {
  //vars
  bool programEnd = false;
  string option;
  double eTu = 0;
  double uTe = 0;
  
  double uTc = 0;
  double cTu = 0;

  double eTc;
  double cTe;

  //loop that loops till program ends
  while (programEnd == false) {
    //explain program to user
    cout << "usd to euros converting program\n\n";

    cout << "press 1 to convert from usd to euro\n";
    cout << "press 2 to convert from euro to usd\n";
    
    cout << "press 3 to convert from usd to cad\n";
    cout << "press 4 to convert from cad to usd\n";

    cout << "press 5 to convert from euro to cad\n";
    cout << "press 6 to convert from cad to euro\n";
    cin >> option;

    //euro x usd
    ////start usd to euro
    if (option == "1") {
      cout << "\nplease input the amount (usd)\n";
      cout << "usd: ";
      cin >> uTe;
      cout << "euro: " << uTe * 0.88 << "\n";
      programEnd = true;
    }
    ////end usd to euro
    ////start euro to usd
    else if (option == "2") {
      cout << "\nplease input the amount (euro)\n";
      cout << "euro: ";
      cin >> eTu;
      cout << "usd: " << eTu * 1.14 << "\n";
      programEnd = true;
    }
    ////end euro to usd

    //usd x cad
    ////start usd to cad
    else if (option == "3") {
      cout << "\nplease input the amount (usd)\n";
      cout << "usd: ";
      cin >> uTc;
      cout << "cad: " << uTc * 1.41 << "\n";
      programEnd = true;
    }
    ////end usd to cad
    ////start cad to usd
    else if (option == "4") {
      cout << "\nplease input the amount (cad)\n";
      cout << "cad: ";
      cin >> cTu;
      cout << "usd: " << cTu * 0.71 << "\n";
      programEnd = true;
    }
    ////end cad to usd

    //euro x cad
    ////start euro to cad
    else if (option == "5") {
      cout << "\nplease input the amount (euro)\n";
      cout << "euro: ";
      cin >> eTc;
      cout << "cad: " << eTc * 1.61 << "\n";
      programEnd = true;
    }
    //end euro to cad
    //start cad to euro
    else if (option == "6") {
      cout << "\nplease input the amount (cad)\n";
      cout << "cad: ";
      cin >> cTe;
      cout << "euro: " << cTe * 0.62 << "\n";
      programEnd = true;
    }

    //loop to correct option entered
    else {
      cout << "\n\nincorect option\n\n\n";
    }
  }

  return 0;
}
