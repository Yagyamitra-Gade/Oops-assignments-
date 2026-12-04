#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void addStudent(string name, int roll, string div, string batch)
  {
    ofstream file("students.txt", ios::app);
    file<<name<<endl;
    file<<roll<<endl;
    file<<div<<endl;
    file<<batch<<endl;
    file.close();
  }

void showStudents() {
    ifstream file("students.txt");
    int roll;
    string name; 
    string div;
    string batch;

    file >> name >> roll >> div >> batch;
    cout<<"###########################"<<endl;
    cout<<"##### STUDENT DETAILS #####"<<endl;
    cout<<"###########################"<<endl;
    cout <<"NAME :"<<name<<endl;
    cout <<"ROLL.NO :"<<roll<<endl;
    cout <<"DIV :"<<div<<endl;
    cout <<"BATCH :"<<batch<<endl;

    file >> name >> roll >> div >> batch;
    cout <<"NAME :"<<name<<endl;
    cout <<"ROLL.NO :"<<roll<<endl;
    cout <<"DIV :"<<div<<endl;
    cout <<"BATCH :"<<batch<<endl;


    file.close();
}

int main() {

    addStudent("Aarav", 101, "A", "B1");
    addStudent("Diya", 102, "A", "B1");

    showStudents();

    return 0;
}
