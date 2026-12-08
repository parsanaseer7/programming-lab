#include <iostream>
using namespace std;
int main()
{
  const int PASS_MARKS = 50;
  int quiz1 = 18;        // BUG 1: variable name cannot start with a digit.
  char grade = 'B';      // BUG 2: char needs single quotes, not double quotes.
  double cgpa = 3.45;    // BUG 3: int dropped the decimal part, must be double
  // BUG 4: removed "PASS_MARKS = 40;" because a const cannot be changed
  int semester = 1;      // BUG 5: semester was never declared

  cout<< "Quiz 1     : " <<quiz1 << endl;
  cout<< "Grade      : " <<grade << endl;
  cout<< "CGPA       : " <<cgpa << endl;
  cout<< "Pass marks : " <<PASS_MARKS << endl;
  cout<< "Semester   : " <<semester << endl;
  return 0;
}
