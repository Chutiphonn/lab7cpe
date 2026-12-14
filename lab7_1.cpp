#include<iostream>
#include<string>
using namespace std;

int main(){
  bool goodpassword = false;
  string password;
  int i = 0; 
  cout << "Create a password: ";
  cin >> password;
  while (i<password.length()){
    if(password[i]=='7'&&password[i+1]=='7'&&password[i+2]=='7'&&password[i+3]!='7'){
      if (i>1&&password[i-1]=='7'){
            cout << "Bad password.";
      }else
      cout << "Good password.";
      return 0;
    }else i++;
  }
  
  cout << "Bad password.";

  return 0;
}
