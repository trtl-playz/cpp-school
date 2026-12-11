#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int cScore = 9; //computer score
int pScore = 0; //person score
int winCon = 0; //round wins needed to win game

char pInput = 'h'; //selection

//im not good with names
//this is just the function that runs each time
void func(char in) {
  if(in == 'r') {
    cout << "player choose rock/n";
  }
  else if(in == 's') {
    cout << "player choose scissors\n";
  }
  else if(in == 'p') {
    cout << "player choose paper\n";
  }
}

int main() {
  srand(time(0));

  cout << "paper rock scissors game\n\n";
  
  while(cScore != winCon || pScore != winCon) {
    cout << "please input your selection\n";
    cout << "scissors, rock, or paper\n";
    cin >> pInput;
    cin.ignore(999, '\n');
    if(pInput == 'r' || pInput == 's' || pInput == 'p')
    func(pInput);
  }
  
  cout << "a player has won\n";

  return 0;
}
