#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;
class Graph{
    int V;
     list<int>*l;  //int*arr->dynamic
public:
   Graph(int V){
    this->V=V;
    l=new list<int>[V];  //arr=new int[V]
   }
   void addEdge(int u,int v){
    l[u].push_back(v);
    // l[v].push_back(u);
   }
   void printAdjList(){
    for(int i=0;i<V;i++){
        cout<<i<<" ";
        for(int neigh:l[i]){
            cout<<neigh<<" ";
        }
        cout<<endl;
    }
   }
   void bfs(){
    queue<int>q;
    vector<bool>vis(V,false);
    q.push(0);
    vis[0]=true;
    while(q.size()>0){
        int u=q.front();
        q.pop();
        cout<<u<<" ";
        for(int V: l[u]){
            if(!vis[V]){
                vis[V]=true;
                q.push(V);
            }
        }
    }
    cout<<endl;
   }
   bool isCycleDFS(int curr,vector<bool>&vis,vector<bool>&recPath){
    vis[curr]=true;
    recPath[curr]=true;

    for(int v : l[curr]){
        if(!vis[v]){
            if(isCycleDFS(v,vis,recPath)){
                return true;
            }
        }
        else if(recPath[v]){
            return true;
        }
    }
    recPath[curr]=false;
    return false;
   }
   bool isCycle(){
    vector<bool>vis(V,false);
    vector<bool>recPath(V,false);
    for(int i=0;i<V;i++){
        if(!vis[i]){
            if(isCycleDFS(i,vis,recPath)){
                return true;
            }
        }
    }
    return false;
   }
};
int main(){
    Graph g(4);
    // g.addEdge(0,1);
    //  g.addEdge(1,2);
    //   g.addEdge(1,3);
    //    g.addEdge(2,3);
    //     g.addEdge(2,4);
       
        // g.printAdjList();
        // g.bfs();
        g.addEdge(1,0);
        g.addEdge(0,2);
        g.addEdge(2,3);
        // g.addEdge(3,0);
        cout<<g.isCycle()<<endl;
    return 0;
}