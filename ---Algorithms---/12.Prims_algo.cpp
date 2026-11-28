#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;

int primMST(int V, vector<vector<pair<int, int>>> adj) {

    vector<bool> inMST(V, false);

    int mstCost = 0;  // initial cost is zero 

    // min heap
    priority_queue< 
    pair<int, int>,             // creates pair in min heap 
    vector<pair<int, int>>,     // stores the pair in vector // internal storage
    greater<pair<int, int>>>    // creates min heap and select smallest pair and put it on the top 
    pq;                         // priority queue name 


    pq.push({0, 0});            // pushing initial vertes with zero edge weight to the min heap

    while(pq.size() > 0) {          // run until min heap has element 
        auto p = pq.top();          // store smalles pair in p 
        int wt = p.first;           // wt = first value from pair
        int u = p.second;           // u  = second value from pair
        pq.pop();  

        if(!inMST[u]) {             // no value in mst 
            inMST[u] = true;        // mark vertex as  visited vertex 
            mstCost += wt;           // store current edge weight  // update MST cost

            for(int i =0; i < adj[u].size(); i++) {   // traverse ajacent vertex 
                int v = adj[u][i].first;           // extract neighbour vertex
                int w = adj[u][i].second;           // and edge weight 

                pq.push({w, v});                    //push into priority queue
            }
        }
    }

    return mstCost;
}

int main() {

    int V = 4;
    vector<vector<pair<int, int>>> adj(V);

    //Undirected Weighted Graph

    adj[0].push_back({1,10}); //v, wt
    adj[1].push_back({0,10}); //u, wt

    adj[0].push_back({3,30});
    adj[3].push_back({0,30});

    adj[0].push_back({2,15});
    adj[2].push_back({0,15});

    adj[1].push_back({3,40});
    adj[3].push_back({1,40});

    adj[2].push_back({3,50});
    adj[3].push_back({2,50});

    cout << "Minimum cost of MST = " << primMST(V, adj) << endl;

    return 0;
}