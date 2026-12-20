//Write a C++ program to validate a password based on predefined security conditions. 
// The program should accept a password from the user and verify whether it satisfies all the specified security requirements. 

#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main()
{
  string password;
  bool upper=false, lower=false, digit=false;
  
  cout<<"Enter password:";
  cin>>password;

  for(int i=0;i<password.length();i++)
{
   if(isupper(password[i]))
       upper = true;
   if(islower(password[i]))
       lower = true;
   if(isdigit(password[i]))
       digit = true;
}
if(!upper)
    cout<<"missing uppercase character";

else if(!lower)
    cout<<"missing lowercase character";

else if(!digit)
    cout<<"missing numeric digit";

else
    cout<<"Password is valid";

    return 0;
}