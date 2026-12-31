#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector<int> nums = {1, 2, 3, 4};

  for (auto it = nums.rbegin(); it != nums.rend(); it++) {
    cout << *it << endl;
  }

  return 0;
}