/*Create a console-based Student Record System*/
#include <iostream>
#include <fstream>
using namespace std;
class student
{
public:
    int rollno;
    string name;
    float marks;
};
int main()
{
    student s1;
    cout << "Enter the rollno of the student" << endl;
    cin >> s1.rollno;
    cout << "Enter the Name of the student" << endl;
    cin >> s1.name;
    cout << "Enter the marks of student" << endl;
    cin >> s1.marks;
    ofstream outfile("student.txt");
    outfile << s1.rollno << " " << s1.name << " " << s1.marks;
    outfile.close();

    string data;
    ifstream infile("student.txt");
    while (getline(infile, data))
    {
        cout << data;
    }
    infile.close();
}
