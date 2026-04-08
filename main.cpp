#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>
#include <cctype>

using namespace std;

string Readstring(){

string S1;
cout << "Pleas Enter The String: \n";
getline(cin,S1);

return S1;
}

bool ISVowel(char Letter){

Letter = tolower(Letter);

return ((Letter=='a')||(Letter=='o')||(Letter=='i')||(Letter=='u')||(Letter=='e'));
}

void printVowels(string s1){

for(short i=0;i<s1.length();i++){

if(ISVowel(s1[i]))

  cout <<  s1[i] << " ";
 } }

int main(){

string s1 = Readstring();
cout << "\nVowels letters are: ";

printVowels(s1);
 cout << endl;
}
