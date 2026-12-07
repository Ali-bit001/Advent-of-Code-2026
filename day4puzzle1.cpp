#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(void){
    ifstream file("day4puzzle1.txt");
    string line;
    int ans = 0;
    while(getline(file,line)){
        for(int i = 1;i <= line.size();++i){
            string curr(i,'?');
            bool good = true;
            for(int j = 0;j < line.size();j += i){
                for(int k = j;k < j + i && k < line.size();++k){
                    char temp = line[k];
                    if(temp == '?')
                        continue;
                    int idx = k - j;
                    if(curr[idx] == '?'){
                        curr[idx] = temp;
                    }
                    else if(curr[idx] != temp){
                        good = false;
                        break;
                    }
                }
                if(!good)
                    break;
            }
            if(good){
                ans += i;
                break;
            }
        }
    }
    cout << ans << '\n'
;}