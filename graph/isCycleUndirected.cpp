#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;
class Graph{
    int V;
    list<int> *l;
    public:
    Graph(int V){
        this-> V = V;
        l = new list<int>[V];
    }
    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    bool unDirected(int start,int parent, vector<bool> & vis){
        vis[start] = true;
        for(int v : l[start]){
            if(!vis[v]){
                if(unDirected(v, start, vis)){
                    return true;
                }
            }else{
                if(parent != v){
                    return true;
                }

            }
        }
        return false;
    }
    void isCycle(){
        vector<bool> vis(V, false);
        cout<< unDirected(0, -1, vis);
    }
    
};

int main(){
    Graph g(5);
    g.addEdge(0,1);
    g.addEdge(1,3);
    g.addEdge(1,2);
    g.addEdge(2,3);
    g.addEdge(2,4);
    g.isCycle();

    return 0;
}