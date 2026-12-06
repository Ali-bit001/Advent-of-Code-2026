#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main(void){
    ifstream file("day3puzzle1.txt");
    vector<string> grid;
    string line;
    while(getline(file,line)){
        grid.push_back(line);
    }
    vector<vector<int>> positions(grid.size());
    for(int i = 0;i < grid.size();++i){
        for(int j = 0;j < grid[i].size();++j){
            if(grid[i][j] == '#'){
                positions[i].push_back(j);
            }
        }
    }
    int ans = 0;
    for(int i = 0;i < grid.size();++i){
        for(int j = 0;j < positions[i].size();++j){
            for(int k = j + 1;k < positions[i].size();++k){
                int dist = positions[i][k] - positions[i][j];
                if(i + dist >= grid.size())
                    continue;
                else if(grid[i + dist][positions[i][k]] == '#' && grid[i + dist][positions[i][j]] == '#')
                    ++ans;
            }
        }
    }
    cout << ans << '\n';
}