#include <iostream>
#include <cctype>
#include <algorithm>
using namespace std;

int main() {
  string str = "Hello i am a string";
  cout << str << endl;

  // 1 length
  cout << str.length() << endl; // numeric value
  cout << str.size() << endl; // numeric value
  
  // // 2 empty
  cout << str.empty() << endl; // 0 or 1

  // 3 front / back
  char front = str.front();
  char back = str.back();
  cout << front << " " << back << endl;

  // 4 clear (doesnot return anything to print)
  string clearString = "Hello clear me out";
  clearString.clear();
  cout << "cleared string: " << clearString << endl;

  // 5 push_back / pop_back
  // can only take in a characer
  // doesnot return anything to print
  str.push_back('c');
  cout << str << endl;

  str.pop_back();
  cout << str << endl;

  // 6 append (returns the entire string back and also changes the existing string)
  cout << str.append("I can add a string now") << endl;
  cout << str << endl;

  // 7 erase(pos, len)
  cout << str.erase(0, 3) << endl;
  str.erase(str.begin(), str.begin() + 3); // using iterators does not return the value to be used immediatly they just mutate the string
  cout << str << endl;
  str.erase(str.begin(), str.begin() + 3);
  cout << str << endl;

  // 8 iterators
  str = "Hello world";
  // The .begin() .end() iterators returns pointer based on the start and end of the iterable.
  // we can access the value of the iterable using the dereference operator (*).
  cout << *str.begin() << endl;
  cout << *str.end() << endl; // it points to like memory location after the string is complete liek just the point after the string.

  // 9 insert(pos, len)
  str.insert(str.begin(), '>');
  str.insert(str.end(), '>');
  cout << str << endl;

  cout << str.insert(0, "Hello world") << endl;
  cout << str << endl;

  // only 'INSERTED ' is inserted as (0, 9) means that only from 0th index to 8th index will be inserted
  // str.insert(pos, string, subStr, subStrPos, subStrLen)
  cout << str.insert(0, "INSERTED HERE I AM NOT FULY INSERTED JSUT FROM 0 TO 5 PART", 0, 9) << endl;
  cout << str << endl;

  // this inserts the character at the 5th index 10 times
  cout << str.insert(5, 10, 'H') << endl;

  // 10 substr
  cout << str.substr(5, 10) << endl;
  cout << str.substr(5) << endl;

  // 11 find(str, pos)
  // can not pass iterator in strings
  str = "Hello World HEHE";
  int pos = str.find("H");
  pos = str.find("H", 2);
  int rpos = str.rfind("H");

  if (pos > str.length()) {
    cout << "CHARACTER NOT FOUND" << endl;
  } else {
    cout << "CHARACTER FOUND AT POSITION: " << pos << endl;
  }

  if (rpos > str.length()) {
    cout << "CHARACTER NOT FOUND" << endl;
  } else {
    cout << "CHARACTER FOUND AT POSITION FROM BACK: " << rpos << endl;
  }

  // type conversion
  string num = "100";
  int num_s = stoi(num);
  long long num_ll_s = stoll(num);
  double num_d_s = stod(num);

  // using #include <cctype> these take only a character
  cout << isalpha('a') << endl;
  cout << isalnum('2') << endl;
  cout << isdigit('4') << endl;
  cout << islower('E') << endl;
  cout << isupper('E') << endl;
  cout << isspace('E') << endl;

  cout << toupper('e') << endl;
  cout << tolower('W') << endl;

  // using #include <algorithm>
  str = "badasds";

  reverse(str.begin(), str.end()); // only takes in iterators
  cout << str << endl;

  sort(str.begin(), str.end());
  cout << str << endl;

  
  return 0;
}
