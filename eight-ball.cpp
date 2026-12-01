#include <iostream>
#include <unistd.h>
using namespace std;

string question = "hello";

int main() {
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
    question = "hello";
    cout << " +---------------------------------------\n\n";

    cout << question;
  }
}

