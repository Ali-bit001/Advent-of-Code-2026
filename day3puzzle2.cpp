#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
#include <algorithm>
#include <fstream>
using namespace std;
int main(void){
    ifstream file("day3puzzle1.txt");
    vector<string> grid;
    string line;
    while(getline(file,line)){
        grid.push_back(line);
    }
    vector<pair<int,int>> positions;
    for(int i = 0;i < grid.size();++i){
        for(int j = 0;j < grid[i].size();++j){
            if(grid[i][j] == '#'){
                positions.push_back({i,j});
            }
        }
    }
    int ans = 0;
    unordered_set<string> s;
    for(int i = 0;i < positions.size();++i){
        for(int j = i+1;j < positions.size();++j){
            pair<int,int> src = positions[i];
            pair<int,int> dest = positions[j];
            int dx = dest.second - src.second;
            int dy = dest.first - src.first;
            pair<int,int> p3 = {dest.first + dx,dest.second - dy};
            pair<int,int> p4 = {p3.first - dy,p3.second - dx};
            if(p3.first < 0 || p4.first < 0 || p3.first >= grid.size() || p4.first >= grid.size() || p3.second >= grid[0].size() || p4.second >= grid[0].size())
                continue;
            vector<pair<int,int>> points = {src,dest,p3,p4};
            sort(points.begin(),points.end());
            string key = "";
            for(auto& point : points){
                key += to_string(point.first) + "," + to_string(point.second) + ",";
            }
            if(s.count(key))
                continue;
            else if(grid[p3.first][p3.second] == '#' && grid[p4.first][p4.second] == '#'){
                s.insert(key);
                ++ans;
            }
            //cout << "square" << ans + 1 << '\n';
            //cout << "p1 " << src.first << ',' << src.second << '\n';
            //cout << "p2 " << dest.first << ',' << dest.second << '\n';
            //cout << "p3 " << p3.first << ',' << p3.second << '\n';
            //cout << "p4 " << p4.first << ',' << p4.second << '\n'; 
        }
    }
    cout << ans << '\n';
}