#include <iostream>
using namespace std;

int comp = 3;
int user = 3;
int winGame = 0;
int numGames = 1;

char choose = 'h';

/*
  user / comp
  0 - scissor
  1 - rock
  2 - paper
  3 - default

  winGame
  0 - false
  1 - user won
  2 - comp won
*/

void userCheck() {
  if(choose == 's') {
    user = 0;
    cout << "you choose scissors\n";
  }
  else if(choose == 'r') {
    user = 1;
    cout << "you choose rock\n";
  }
  else if(choose == 'p') {
    user = 2;
    cout << "you choose scissors";
  }
  else {
    cout << "invalid input\n";
    user = 3;
  }
}

int main() {
  srand(time(0) + 5 * 4 - 2 %4 * 553 - 2);

  cout << "input which opion you would like\n";
  cout << "rock, scissors, paper\n";
  cin >> choose;

  while(user == 3){
    userCheck();
  }

  comp = rand() % 3;

  if(comp == 0) {
    cout << "computer choose scissors\n";
  }
  else if(comp == 1) {
    cout << "computer choose rock\n";
  }
  else if(comp == 2) {
    cout << "computer choose paper\n";
  }
  else {
    cout << "computer glitched and choose nothing some how\n";
  }

  if( comp == user) {
    cout << "user and computer tied\n";
  }
  
  return 0;
}
