#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream inputFile("message.txt");
    string line;
    getline(cin, line);
    cout<<line<<endl;
    inputFile.close();
    return 0;
}