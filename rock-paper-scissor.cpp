#include <iostream>
using namespace std;

int comp = 3;
int cPoint = 0;
int user = 3;
int uPoint = 0;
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

  cout << "please input the number of games you would like to play";
  cin >> numGames;

  while(uPoint != numGames / 2 + 1 && cPoint != numGames / 2 + 1) {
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

    if(comp == user) {
      cout << "user and computer tied\n";
    }
    else {
      if(user == 0){ //user choose scissors
        if(comp == 1) { //comp choose rock
          cout << "computer wins\n";
          user = 3;
          comp = 3;
          cPoint++;
        }
        else if(comp == 2) { //comp choose paper
          cout << "user wins\n";
          user = 3;
          comp = 3;
          uPoint++;
        }
      }

      if(user == 1){ //user choose rock
        if(comp == 0){
          cout << "user wins\n";
          user = 3;
          comp = 3;
          uPoint++;
        }
        else if(comp == 2) {
          cout << "computer wins\n";
          user = 3;
          comp = 3;
          cPoint++;
        }
      }

      if(user == 2){ //user choose paper
        if(comp == 0){
          cout << "computer wins\n";
          user = 3;
          comp = 3;
          cPoint++;
        }
        else if(comp == 1) {
          cout << "user wins\n";
          user = 3;
          comp = 3;
          uPoint++;
        }
      }
    }
  }
  
  return 0;
}
