#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
using namespace std;
int main(void){
    ifstream file("day1puzzle1test.txt");
    int num;
    unordered_map<int,int> tSet;

    string line;
    while(getline(file,line)){
        num = stoi(line);
        tSet[num]++;
    }
    int maxF1 = 0;
    int numF1 = 0;

    int maxF2 = 0;
    int numF2 = 0;

    int maxF3 = 0;
    int numF3 = 0;

    for(auto& p : tSet){
        if(p.second >= maxF1){
            numF3 = numF2;
            maxF3 = maxF2;

            numF2 = numF1;
            maxF2 = maxF1;

            maxF1 = p.second;
            numF1 = p.first;
        }
        else if(p.second >= maxF2){
            numF3 = numF2;
            maxF3 = maxF2;

            numF2 = p.first;
            maxF2 = p.second;
        }
        else if(p.second >= maxF3){
            numF3 = p.first;
            maxF3 = p.second; 
        }
    }
    long long ans = (((long long)numF1) * numF2) * numF3;
    cout << ans << '\n';
}