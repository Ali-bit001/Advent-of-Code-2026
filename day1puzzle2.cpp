#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
using namespace std;
int main(void){
    ifstream file("day1puzzle2test.txt");
    int num;
    unordered_map<int,int> tSet;

    string line;
    while(getline(file,line)){
        num = stoi(line);
        tSet[num]++;
    }
    int minF1 = INT_MAX;
    int numF1 = 0;

    int minF2 = INT_MAX;
    int numF2 = 0;

    int minF3 = INT_MAX;
    int numF3 = 0;

    for(auto& p : tSet){
        if(p.second <= minF1){
            numF3 = numF2;
            minF3 = minF2;

            numF2 = numF1;
            minF2 = minF1;

            minF1 = p.second;
            numF1 = p.first;
        }
        else if(p.second <= minF2){
            numF3 = numF2;
            minF3 = minF2;

            numF2 = p.first;
            minF2 = p.second;
        }
        else if(p.second <= minF3){
            numF3 = p.first;
            minF3 = p.second; 
        }
    }
    long long ans = (((long long)numF1) * numF2) * numF3;
    cout << ans << '\n';
}