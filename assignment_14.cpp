#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string name = "SAMARTH";
    int id = 201;
    float salary = 300000;

    ofstream fout("employee.txt", ios::out);

    fout<<name<<endl;
    fout<<id<<endl;
    fout<<salary<<endl;

    fout.close();
    cout<<"############################"<<endl;
    cout<<"##### EMPLOYEE DETAILS #####"<<endl;
    cout<<"############################"<<endl;
    cout << "Employee details saved successfully.\n";

    ifstream fin("employee.txt", ios::in);

    fin >> name >> id >> salary;

    cout<<"Name: "<<name <<endl;
    cout<<"ID: "<<id<<endl;
    cout<<"Salary: "<<salary<<endl;

    fin.close();

    return 0;
}
