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
        this->V = V;
        l = new list<int> [V];
    }
    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    
    void BFS(){
        cout<<" ----BFS TRAVERSAL ----"<< endl;
        queue<int> q;
        vector<int> vis(V, false);
        q.push(0);
        vis[0] = true;
        while(q.size()> 0){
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
        cout <<endl;

    }
    
   
    void dfsHelper(int start, vector<bool> & vis){
        
        cout<< start<< " ";
        vis[start] = true;
        for(int v : l[start]){
            if(!vis[v]){
            dfsHelper(v, vis);
            }
        }
    }
    void DFS(){
        cout << "----- DFS TRAVERSAL ---- "<< endl;
        vector<bool> vis(V, false);
        dfsHelper(0, vis);
        cout<< endl;

    }
    void print(){
        for(int u = 0; u<V; u++){
            cout<<u<<"-> :";
            for(int v : l[u]){
                cout<< v<<" ";
            }
            cout<< endl;
        }
    }
};
int main(){
    Graph graph(5);
    graph.addEdge(0,1);
    graph.addEdge(1,2);
    graph.addEdge(1,3);
    graph.addEdge(2,3);
    graph.print();
    graph.BFS();
    graph.DFS();


    return 0;
}