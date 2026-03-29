#include<iostream>
using namespace std;

int main(){

  // int age;
  // cout << "Enter your age: " << endl;
  // cin >> age;

  // if(age >= 18){
  //   cout << "Your are eligible to vote" << endl;
  // }
  // else {
  //   cout << "You are not eligible to vote" << endl;
  // }

  int num;
  cout << "Enter your number: " << endl;
  cin >> num;

  if(num % 2 == 0){
    cout << "Even number" << endl;
  }
  else{
    cout << "Odd number" << endl;
  }

  return 0;
}