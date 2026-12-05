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
    int cntR = 0;
    int cntO = 0;
    int cntY = 0;
    int cntG = 0;
    int cntB = 0;
    int cntV = 0;

    for(char&c : line){
        switch(c){
            case 'r':
                ++cntR;
                break;
            case 'o':
                ++cntO;
                break;
            case 'y':
                ++cntY;
                break;
            case 'g':
                ++cntG;
                break;
            case 'b':
                ++cntB;
                break;
            default:
                ++cntV;
        }
    }
    string temp = "";
    while(cntR > 0){
        temp.push_back('r');
        --cntR;
    }
    while(cntV > 0){
        temp.push_back('v');
        --cntV;
    }
    while(cntB > 0){
        temp.push_back('b');
        --cntB;
    }
    while(cntG > 0){
        temp.push_back('g');
        --cntG;
    }
    while(cntY > 0){
        temp.push_back('y');
        --cntY;
    }
    while(cntO > 0){
        temp.push_back('o');
        --cntO;
    }
    int ans = 0;
    char curr = 'r';
    for(char& c : temp){
        ans += getDistance(curr,c);
        curr = c;
    }
    cout << ans << '\n';
}