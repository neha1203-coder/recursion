#include <iostream>
using namespace std;
#define V 4
bool isSafe(int graph[V][V], int color[], int node, int c){
    for(int i=0; i<V; i++){
        if(graph[node][i] == 1 && color[i] == c){
            return false;
        }
    }
    return true;
}
bool solve(int graph[V][V], int m , int color[], int node){
    if(node == V)
    return true;
    for(int c=1; c<=m; c++){
        if(isSafe(graph, color,node, c)){
            color[node] = c;
            if(solve(graph, m,color, node+1))
            return true;
            color[node] = 0;

            
        }
    }
    return false;
}
int main(){
    int graph[V][V] = {
        {0,1,1,1},
        {1,0,1,0},
        {1,1,0,1},
        {1,0,1,0}

    };
    int m=3; 
    int color[V] = {0};
    if(solve(graph, m, color, 0)){
        cout<<"coloring possible\n";
        for(int i=0; i<V; i++){
            cout<<"vertex"<<i<<"->color"<<color[i]<<endl;
        }
        
        }
        else
        cout<<"coloring is not possible";
    
    }
