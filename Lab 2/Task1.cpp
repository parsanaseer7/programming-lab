/*
 * Task    : T1 - Student record card
 * Name    : Parsa Naseer
 * Roll No : 2026-SE-30
 * Date    : 08-12-2026
 * Purpose : Read a student's details and print them as a record card.
 */
#include<iostream>
#include<string>
using namespace std;
int main()
{
    string Fullname,Rollno;
	int Age;
    double CGPA;
    char Section;
     
     cout<<"Full name	: ";
     getline(cin, Fullname);
     cout<<"Rollno		: ";
     cin>>Rollno;
     cout<<"Age		: ";
     cin>>Age;
     cout<<"CGPA		: ";
     cin>>CGPA;
     cout<<"Section		: ";
     cin>>Section;
     cout<< endl;
     cout<<"========== STUDENT RECORD =========="<<endl;
     cout<<"Name\t\t: "<<Fullname<<endl;
     cout<<"Rollno\t\t: "<<Rollno<<endl;
     cout<<"Age\t\t: "<<Age<<endl;
     cout<<"CGPA\t\t: "<<CGPA<<endl;
     cout<<"Section\t\t: "<<Section<<endl;
     cout<<"===================================="<<endl;
     return 0;
	
}
