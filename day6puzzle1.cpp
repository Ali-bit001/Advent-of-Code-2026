#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <unordered_map>
#include <queue>
#include <unordered_set>
using namespace std;
int main(void){
    ifstream file("day6puzzle1.txt");
    string line;
    unordered_map<int,vector<int>> adjList;
    while(getline(file,line)){
        int curr = 0;
        int src = -1;
        for(int i = 0;i < line.size();++i){
            if(line[i] == '-'){
                src = curr;
                curr = 0;
            }
            else if(line[i] == ','){
                adjList[src].push_back(curr);
                adjList[curr].push_back(src);
                curr = 0;
            }
            else{
                curr *= 10;
                curr += line[i] - '0';
            }
        }
        adjList[src].push_back(curr);
        adjList[curr].push_back(src);
    }
    int minDNode = -1;
    int minD = INT_MAX;
    for(auto& p : adjList){
        int src = p.first;
        unordered_set<int> visited;
        queue<pair<int,int>> bfs;
        visited.insert(p.first);
        bfs.push({p.first,0});
        int cost = 0;
        while(!bfs.empty()){
            pair<int,int> curr = bfs.front();
            cost += curr.second;
            bfs.pop();
            for(auto& neighbour : adjList[curr.first]){
                if(!visited.count(neighbour)){
                    visited.insert(neighbour);
                    bfs.push({neighbour,curr.second + 1});
                }
            }
        }
        if(cost < minD){
            minDNode = src;
            minD = cost;
        }   
    }
    cout << minDNode << '\n';
}
