#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outputFile("count.txt");
    int N;
    cin>>N;
    if (N<=0) {
        cout<<"N must be positive!\n";
    }
    for (int i = 1; i < N; i++) {
        cout<<i<<" ";
    }
    outputFile.close();
    return 0;
}