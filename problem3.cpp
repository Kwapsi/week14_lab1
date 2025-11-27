#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("number.txt");
    int maxValue;
    if (!inputFile >> maxValue) {
        cout<<"Empty file!\n";
    }
    int x;
    while (inputFile >> x) {
        if (x > maxValue) {
            maxValue = x;
        }
    }
    cout<<maxValue<<endl;
    inputFile.close();
    return maxValue;
}