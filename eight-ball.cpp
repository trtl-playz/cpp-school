#include <iostream>
#include <unistd.h>
using namespace std;

string ques = "hello";

int main() {
  cout << "magic eight ball program\n\n";
  
  cout << "        %%%%%\n";
  cout << "      %%%%%%%%%\n";
  cout << "    %%%%%   %%%%%\n";
  cout << "   %%%%       %%%%\n";
  cout << "   %%%    8    %%%\n";
  cout << "   %%%%       %%%%\n";
  cout << "    %%%%%   %%%%%\n";
  cout << "      %%%%%%%%%\n";
  cout << "        %%%%%\n";
  sleep(2);

  system("clear"); //basically just runs a bash cmd
  // stackoverflow.com  -- link to long, broken to 2 lines
  // /questions/4062045/clearing-terminal-in-linux-with-c-code
  
  cout << "hello world\n";
}

