/* second program */

#include <iostream> //iostream
using namespace std; //idk
 // blank line
int main() { //main function
  string thing; //string variable named "thing"
  string verb; //string variable named "verb"
  string color; //sting variable named "color"
  string adverb; //string variable named "adverb"
  string greeting; //string variable named "greeting"

  cout << "madlib program\n"; //output what the program does
  cout << "please give me a thing\n"; //ask for input
  cin >> thing; //get input
  cout << "please give me a verb\n";
  cin >> verb;
  cout << "please give me a color\n";
  cin >> color;
  cout << "please give me a adverb\n";
  cin >> adverb;
  cout << "pleave give me a greeting\n";
  cin >> greeting;
  cout << "\n\n"; //spacing of text
  cout << "your thing was: "    << thing << endl; //output input
  cout << "your verb was: "     << verb << endl;
  cout << "your color was: "    << color << endl;
  cout << "your adverb was: "   << adverb << endl;
  cout << "your greeting was: " << greeting << endl;

  return 0; //complete main()
}
