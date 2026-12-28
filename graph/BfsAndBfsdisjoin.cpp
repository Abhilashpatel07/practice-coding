#include<iostream>
#include<vector>
#include<queue>
#include<list>
using namespace std;

class Graph{
    int V;
    list<int> *l;

    public: 
    Graph(int V){
        this-> V = V;
        l = new list<int> [V];
    }
    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    void BFSHelper(int start, vector<bool>&vis){
        queue<int> q;
        q.push(start);
        vis[start] = true;
        while(q.size()>0){
            int curr = q.front();
            cout<< curr<<" ";
            q.pop();
            for(int v : l[curr]){
                if(!vis[v]){
                    vis[v] = true;
                    q.push(v);
                }
            }
        }

    }
    void BFS(){
        vector<bool> vis(V, false);
        for(int i =0; i<V; i++){
            if(!vis[i]){
           BFSHelper(i, vis);
            }
        }

    }

};
int main(){
    Graph g(5);
    g.addEdge(0,1);
    g.addEdge(1,3);
    g.addEdge(1,2);
    g.addEdge(2,3);
    g.addEdge(2,4);
    g.BFS();

    
    return 0;
}