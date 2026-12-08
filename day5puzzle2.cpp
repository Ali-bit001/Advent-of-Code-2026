#include <iostream>
#include <unordered_set>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;
unordered_set<long long> s;
long long ans = 0;
long long solveInstruction(string& line){
    long long tAns = 0;
    string currCommand = "";
    bool mul = false;
    bool div = false;
    bool oct = false;
    bool backspace = false;
    bool transform = false;
    for(int i = 0;i < line.size();++i){
        if(line[i] == ']'){
            if(mul){
                long long tNum = currCommand[1] - '0';
                long long tAns1 = tAns * tNum;
                if(tAns1 <= 9999)
                    tAns *= tNum;
            }
            else if(div){
                long long tNum = currCommand[1] - '0';
                tAns /= tNum;
            }
            else if(oct){
                string tNum = "";
                while(tAns > 0){
                    int div = tAns % 8;
                    tAns /= 8;
                    tNum.push_back(div + '0');
                }
                reverse(tNum.begin(),tNum.end());
                if(tNum.size() == 0)
                    tNum = "0";
                long long tNum1 = stoll(tNum);
                if(tNum1 <= 9999)
                    tAns = stoll(tNum);
            }
            else if(backspace){
                tAns /= 10;
            }
            else if(transform){
                string temp = to_string(tAns);
                int src = currCommand[0];
                int dest = currCommand[3];
                for(int i = 0;i < temp.size();++i){
                    if(temp[i] == src)
                        temp[i] = dest;
                }
                long long temp1 = stoll(temp);
                if(temp1 <= 9999)
                    tAns = stoll(temp);
            }
            else{
                if(tAns == 0){
                    tAns = currCommand[0] - '0';
                }
                else{
                    long long tAns1 = tAns;
                    tAns1 *= 10;
                    tAns1 += currCommand[0] - '0';
                    if(tAns1 <= 9999)
                        tAns = tAns1;
                }
            }
            mul = false;
            div = false;
            oct = false;
            backspace = false;
            transform = false;
            currCommand = "";
            continue;
        }
        else if(line[i] == '['){
            continue;
        }
        else if(line[i] == '*'){
            mul = true;
        }
        else if(line[i] == '/'){
            div = true;
        }
        else if(line[i] == 'o'){
            oct = true;
        }
        else if(line[i] == 'b'){
            backspace = true;
        }
        else if(line[i] == '-'){
            transform = true;
        }
        currCommand.push_back(line[i]);
    }
    return tAns;
}
void dfs(const vector<string>& instructions,string curr){
    long long value = solveInstruction(curr);
    if(!s.count(value)){
        s.insert(value);
        ans += value;
        for(int i = 0;i < instructions.size();++i){
            dfs(instructions,curr + instructions[i]);
        }
    }
}
int main(void){
    string line;
    getline(cin,line);
    vector<string> instrs;
    string curr = "";
    for(int i = 0;i < line.size();++i){
        if(line[i] == ' '){
            instrs.push_back(curr);
            curr = "";
        }
        else{
            curr.push_back(line[i]);
        }
    }
    instrs.push_back(curr);
    dfs(instrs,"");
    cout << ans << '\n';
}
