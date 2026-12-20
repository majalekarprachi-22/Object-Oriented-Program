//Write a C program to implement a simple four-function calculator using a user-defined function. 
//The program should accept two integers and an arithmetic operator from the user. Based on the selected operator, perform the corresponding arithmetic operation using a user-defined function. 


#include<iostream>
using namespace std;

int calculator(int a, int b, char op, int &result)
{
  if(op=='+')
     result = a+b;

  else if(op=='-')
     result = a-b;

  else if(op=='*')
     result = a*b;

  else if(op=='/')
{
 if(b==0)
   return 0;

result = a/b;
}

else
   return -1;

return 1;
}

int main()
{
 int a,b,result;
 char op;

cout<<"Enter two numbers:";
cin>>a>>b;

cout<<"Enter operator(+,-,*,/): ";
cin>>op;

int status = calculator(a, b, op, result);

if(status == 1)
   cout<<"Result= "<<result;

else if(status==0)
   cout<<"Error:Division by Zero";

else
   cout<<"Error:Invalid operator";

return 0;



}