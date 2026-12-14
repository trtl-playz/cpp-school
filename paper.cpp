#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int cScore = 0; //computer score
int pScore = 0; //person score
int pInNum = 0; //player char to num, 1=r 2=s 3=p 0=null
int winCon = 0; //round wins needed to win game

char pInput = 'h'; //selection

//im not good with names
//this is just the function that runs each time
void charToNum(char in) {
  if(in == 'r') {
    cout << "player choose rock\n";
    pInNum = 1;
  }
  else if(in == 's') {
    cout << "player choose scissors\n";
    pInNum = 2;
  }
  else if(in == 'p') {
    cout << "player choose paper\n";
    pInNum = 3;
  }
}

void mathPvC() {
  cScore = rand() % 3;
  cout << cScore << "\n";
}

int main() {
  srand(time(0));

  cout << "paper rock scissors game\n\n";
  winCon = 5;
  
  /*cout << "please input win condition\n";
  while(winCon >= 1 || winCon <= 10) {
    cin >> winCon;
  }*/
  
  while(cScore != winCon || pScore != winCon) {
    cout << "please input your selection\n";
    cout << "scissors, rock, or paper\n";
    cin >> pInput;
    cin.ignore(999, '\n');
    if(pInput == 'r' || pInput == 's' || pInput == 'p'){
      charToNum(pInput);
    }
    mathPvC();
  }
  
  cout << "a player has won\n";

  return 0;
}
