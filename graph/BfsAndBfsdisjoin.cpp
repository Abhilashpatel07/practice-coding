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
        cout<<"----BFS TRAVERSAL-----"<<endl;
        vector<bool> vis(V, false);
        for(int i =0; i<V; i++){
            if(!vis[i]){
           BFSHelper(i, vis);
            }
        }
        cout<< endl;

    }
    void dfsHelper(int start, vector<bool> &vis){
        cout<< start<< " ";
        vis[start] = true;
        for(int v : l[start]){
            if(!vis[v]){
                dfsHelper(v,vis);
            }
        }
    }
    void DFS(){
        cout<< "----- DFS TRAVERSAL------"<<endl;
        vector<bool> vis(V, false);
        for(int i =0; i<V; i++){
            if(!vis[i]){
                dfsHelper(i, vis);
            }
        }
        cout<< endl;

    }

};
int main(){
   
        Graph g(10);
        g.addEdge(0, 1);
        g.addEdge(0, 2);
        g.addEdge(0, 3);
        g.addEdge(1, 4);
        g.addEdge(1, 5);
        g.addEdge(2, 6);
        g.addEdge(3, 7);
        g.addEdge(4, 8);
        g.addEdge(5, 9);
        g.addEdge(6, 9);
        g.BFS();
        g.DFS();

    
    return 0;
}