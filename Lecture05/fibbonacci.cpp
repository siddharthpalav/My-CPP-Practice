#include <iostream>
using namespace std;

int main()
{
  int number;
  cout << "Enter a number for fibonnacci series: ";
  cin >> number; // 5

  if (number == 0 || number == 1)
  {
    cout << number << endl;
    return number;
  }

  int previousNum = 0;
  int nextNum = 1;
  int fib = 0;
  for (int i = 2; i <= number; i++)
  {                              // 0 // 1 // 2 // 3 // 4 // 5 // 6
    fib = previousNum + nextNum; // 0 + 1 // 1 + 1 // 1 + 2 // 2 + 3 // 3 + 5 // 5 + 8
    previousNum = nextNum;       // 1 // 1 // 2 // 3 // 5 // 8
    nextNum = fib;               // 1 // 2 // 3 // 5 // 8 // 13
  }
  cout << fib << endl;
}

// 0 1 1 2 3 5 8 13
// 0 1 2 3 4 5 6 7