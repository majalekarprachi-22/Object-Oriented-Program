#include<iostream>
#include<string>
using namespace std;

class Student
{
 private:
    int studentId;
    string studentName;
    int theoryMarks;
    int internalMarks;
    int labMarks;
    int totalMarks;

public:

 Student()
{
    studentId=0;
    studentName="";
    theoryMarks=0;
    internalMarks=0;
    labMarks=0;
    totalMarks=0;
}
Student(int id,string name)
{
    studentId=id;
    studentName=name;
    theoryMarks=0;
    internalMarks=0;
    labMarks=0;
    totalMarks=0;
}
  int getstudentId()
{
   return studentId;
}
string getstudentName()
{
   return studentName;
}
int gettheoryMarks()
{
   return theoryMarks;
}
int getinternalMarks()
{
   return internalMarks;
}
int getlabMarks()
{
   return labMarks;
}
int gettotalMarks()
{
   return totalMarks;
}

void acceptStudent()
{
  cout<< "Enter the studentId: ";
  cin>>studentId;
  cout<< "Enter the studentName: ";
  cin>>studentName;
  cout<< "Enter the theoryMarks: ";
  cin>>theoryMarks;
  cout<< "Enter the labMarks: ";
  cin>>labMarks;
  cout<< "Enter the internalMarks: ";
  cin>>internalMarks;

}


int calculateMarks(int theoryMarks)
{
  totalMarks=theoryMarks;
  return totalMarks;
}
int calculateMarks(int theoryMarks,int labMarks)
{
  totalMarks=theoryMarks+labMarks;
  return totalMarks;
}
int calculateMarks(int theoryMarks,int labMarks,int internalMarks)
{
  totalMarks=theoryMarks+labMarks+internalMarks;
  return totalMarks;
}

~Student()
{
  cout << "\n Student object destroyed." << endl;
}
};

int main()
{
  Student s1;

s1.acceptStudent();

cout << "Theory Marks Calculation "<<endl;

s1.calculateMarks(s1.gettheoryMarks());

cout<<"Student ID:"<<s1.getstudentId()<<endl;
cout<<"Student Name:"<<s1.getstudentName()<<endl;
cout<<"Total Marks:"<<s1.gettotalMarks()<<endl;


cout << "Theory + Lab Calculation "<<endl;

s1.calculateMarks(s1.gettheoryMarks(),s1.getlabMarks());

cout<<"Total Marks"<<s1.gettotalMarks()<<endl;


cout << "All Calculation "<<endl;

s1.calculateMarks(s1.gettheoryMarks(),s1.getlabMarks(),s1.getinternalMarks());
cout<<"Total Marks"<<s1.gettotalMarks()<<endl;

int id;
string name;

cout<<"Enter the second student id:";
cin>>id;
cout<<"Enter the second student name:";
cin>>name;

Student s2(id,name);

cout<<"Student id:"<<s2.getstudentId()<<endl;
cout<<"Student name:"<<s2.getstudentName()<<endl;

return 0;

}