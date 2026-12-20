//Write a C++ program to accept a date from the user in DD-MM-YYYY format and validate whether the entered date is a valid calendar date. 
//The program must check the validity of the day, month, and year according to the rules of the Gregorian calendar, including leap-year conditions. 


#include<iostream>
using namespace std;

int main()
{
 int d,m,y,days;
 
 cout<<"Enter Date (DD MM YYYY): ";
 cin>>d>>m>>y;

if(y<=0 || m<1 || m>12 || d<1)
{
 cout<<"Invalid Date";
}
else
{
   if(m==2)
{
   if(y%400==0 || (y%4==0 && y %100!=0))
      days=29;
   else
      days=28;
}
else if(m==4 || m==6 || m==9 || m==11)
  {
    days = 30;
  }
else
  {
    days = 31;
  }
   if(d<=days)
     cout<<"Valid Date";
    else
     cout<<"Invalid Date";
}
return 0;

}