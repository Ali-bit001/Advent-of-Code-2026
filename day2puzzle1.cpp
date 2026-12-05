#include <iostream>
#include <string>
using namespace std;

//roygbv
int getIdx(char& c){
    switch(c){
        case 'r':
            return 0;
        case 'o':
            return 1;
        case 'y':
            return 2;
        case 'g':
            return 3;
        case 'b':
            return 4;
        case 'v':
            return 5;
    }
}
int getDistance(char& src,char& dest){
    int srcIdx = getIdx(src);
    int destIdx = getIdx(dest);
    if(destIdx > srcIdx){
        return destIdx - srcIdx;
    }
    else{
        return (5 - srcIdx) + 1 + destIdx;
    }
}
int main(void){
    string line;
    cin >> line;
    int ans = 0;
    char curr = 'r';
    for(char& c : line){
        ans += getDistance(curr,c);
        curr = c;
    }
    cout << ans << '\n';
}