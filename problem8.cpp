#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream infile("text.txt");
    if (!infile) {
        cout << "Unable to open file" << endl;
    }
    int count = 0;
    string word;
    while (getline(infile, word)) {
        count ++;
    }
    cout << count << endl;
    infile.close();
    return 0;
}