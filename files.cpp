/*File practice*/
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string writefile;
    cout << "Enter the text you want to write in file" << endl;
    cin >> writefile;
    ofstream file("file.txt");
    file << (writefile);
    file.close();

    // string filedata;
    // ifstream myfile("file.txt");

    // while (getline(myfile, filedata))
    // {
    //     cout << filedata;
    // }

    return 0;
}