#include<iostream>
using namespace std;

template<typename T,typename T1,typename T2>

class student
{ public:
  T name;
  T1 marks;
  T2 cgpa;

 void display()
 {
  cout<<"###################################"<<endl;
  cout<<"##### EDUCATIONAL INFORMATION #####"<<endl;
  cout<<"###################################"<<endl;
  cout<<endl;
  cout<<"NAME OF THE STUDENT IS :"<<name<<endl;
  cout<<"MARKS OF THE STUDENT IS :"<<marks<<endl;
  cout<<"CGPA OF THE STUDENT IS :"<<cgpa<<endl;
  cout<<endl;
 }
};

int main()
{
 student<string,int,float> s1;
 student<string,int,float> s2;
 student<string,int,float> s3;
 
 s1.name ="SHAM";
 s1.marks = 86;
 s1.cgpa = 9.2f;
 
 s2.name ="RAM";
 s2.marks = 92;
 s2.cgpa = 8.9f;
 
 s3.name ="SHIVAM";
 s3.marks = 76;
 s3.cgpa = 7.9f;

 s1.display();
 s2.display();
 s3.display();

 return 0;
}
