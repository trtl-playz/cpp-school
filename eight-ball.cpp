#include <iostream>
#include <unistd.h>
#include <cstdlib>
using namespace std;

string question = "str";
string answer = "h";
int ranAnswer = 1;

int main() {
  system("clear");
  
  cout << "this is a magic eight ball program\n\n";
  
  cout << "         , - ~ ~ ~ - ,           \n";
  cout << "     , '               ' ,       \n";
  cout << "   ,                       ,     \n";
  cout << "  ,           ,-.           ,    \n";
  cout << " ,           /   \\           ,  \n";
  cout << " ,          |  8  |          ,   \n";
  cout << " ,           \\   /           ,  \n";
  cout << "  ,           `-'            ,   \n";
  cout << "   ,                       ,     \n";
  cout << "     ,                  , '      \n";
  cout << "       ' - , _ _ _ ,  '          \n";

  sleep(5);

  system("clear"); //basically just runs a bash comand
  //stackoverflow.com/questions/4062045/clearing-terminal-in-linux-with-c-code

  while(true) {
    cout << "please input your question\n\n";
    
    cout << " +---------------------------------------\n";
    cout << " | ";
    cin >> question;
    cin.ignore(999, '\n');
    cout << " +---------------------------------------\n\n";

    ranAnswer = rand() % 20;

    if(ranAnswer == 0){
      answer = "yes";
    }
    else if(ranAnswer == 1) {
      answer = "no";
    }
    else if(ranAnswer == 2) {
      answer = "it is decidedly so";
    }
    else if(ranAnswer == 3) {
      answer = "better to not tell you now";
    }
    else if(ranAnswer == 4) {
      answer = "dont count on it";
    }
    else if(ranAnswer == 5) {
      answer = "maybe";
    }
    else if(ranAnswer == 6) {
      answer = "potentially";
    }
    else if(ranAnswer == 7) {
      answer = "as i see it yes";
    }
    else if(ranAnswer == 8) {
      answer = "most likely";
    }
    else if(ranAnswer == 9) {
      answer = "most likely not";
    }
    else if(ranAnswer == 10) {
      answer = "its possible";
    }
    else if(ranAnswer == 11) {
      answer = "its impossible";
    }
    else if(ranAnswer == 12) {
      answer = "signs point to no";
    }
    else if(ranAnswer == 13) {
      answer = "signs point to yes";
    }
    else if(ranAnswer == 14) {
      answer = "signs point to lohman";
    }
    else if(ranAnswer == 15) {
      answer = "deffinatley not";
    }
    else if(ranAnswer == 16) {
      answer = "one hundred percent no";
    }
    else if(ranAnswer == 17) {
      answer = "idk";
    }
    else if(ranAnswer == 18) {
      answer = "unkown";
    }
    else if(ranAnswer == 19) {
      answer = "your not ready";
    }
    
    cout << "\n";
    cout << " +---------------------------------------\n";
    cout << " | ";
    cout << answer << "\n";
    cout << " +---------------------------------------\n\n";
    
  }

  return 0;
}

