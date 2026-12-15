#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int cScore = 0; //computer score
int cpuNum = 3; //computer choice
int pScore = 0; //person score
int pInNum = 3; //player char to num, 0=r 1=s 2=p 3=null
int winCon = 0; //round wins needed to win game
int winPas = 0;

char pInput = 'h'; //selection

//im not good with names
//this is just the function that runs each time
void charToNum(char in) {
  if(in == 'r') {
    cout << "player choose rock\n";
    pInNum = 0;
  }
  else if(in == 's') {
    cout << "player choose scissors\n";
    pInNum = 1;
  }
  else if(in == 'p') {
    cout << "player choose paper\n";
    pInNum = 2;
  }
}

void maths() {
  cpuNum = rand() % 3;
  
  if(cpuNum == 0) {
    cout << "computer choose rock\n";
  }
  else if(cpuNum == 1) {
    cout << "computer choose scissors\n";
  }
  else if(cpuNum == 2) {
    cout << "computer choose paper\n";
  }

  //cout << cpuNum << " " << pInNum << "\n";
  
  if(cpuNum == pInNum) {
    cout << "tie game\n";
  }

  else if(cpuNum == 0 && pInNum == 1) { //cr ps
    cout << "computer wins\n";
    cScore++;
  }
  else if(cpuNum == 0 && pInNum == 2) { //cr pp
    cout << "player wins\n";
    pScore++;
  }

  else if(cpuNum == 1 && pInNum == 0) { //cs pr
    cout << "player wins\n";
    pScore++;
  }
  else if(cpuNum == 1 && pInNum == 2) { //cs pp
    cout << "computer wins\n";
    cScore++;
  }

  else if(cpuNum == 2 && pInNum == 0) { //cp pr
    cout << "computer wins\n";
    cScore++;
  }
  else if(cpuNum == 2 && pInNum == 1) { //cp ps
    cout << "player wins\n";
    pScore++;
  }
}

int main() {
  srand(time(0));

  cout << "paper rock scissors game\n";
  
  cout << "input win condition\n";
  cout << "input a number between 1 and 10\n";
  cout << "if you dont the program will break\n";
  cout << "this program is not bug free\n";
  while(winPas == 0) {
    cin >> winCon;
    if(winCon >= 1 && winCon <= 10) {
      winPas = 1;
    }
  }
  
  while(cScore != winCon && pScore != winCon) {
    cout << "\n\ninput your selection\n";
    cout << "scissors, rock, or paper\n";
    cin >> pInput;
    cin.ignore(999, '\n');
    if(pInput == 'r' || pInput == 's' || pInput == 'p'){
      cout << "\n";
      charToNum(pInput);
    }
    
    maths();
  }
  
  if(cScore > pScore) {
    cout << "\n\ncomputer has won\n";
  }
  else {
    cout << "\n\nplayer has won\n";
  }

  return 0;
}
