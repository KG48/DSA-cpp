#include <iostream>
#include <vector>
#include <queue>
#include <list>
using namespace std;

int primMST(int V, vector<vector<pair<int, int>>> adj){

    vector<bool> inMST(V, false);
    int mstCost = 0;

    priority_queue<
    pair<int,int>,
    vector<pair<int, int>>,
    greater<pair<int,int>>>
    pq;

    pq.push({0,0});

    while(pq.size() > 0){
        auto p = pq.top();
        int wt = p.first;
        int u = p.second;
        pq.pop();

        if(!inMST[u]) {
            inMST[u] = true;
            mstCost += wt;


            for(int i = 0; i < adj[u].size(); i++) {
                int v = adj[u][i].first;
                int w = adj[u][i].second;

                pq.push({w, v});
            }
        } 
    }
    return mstCost;
}

int main() {

    int V = 4;

    vector<vector<pair<int, int>>> adj(V);

    

    //       10
    //   0 ------- 1
    //   | \       |
    // 15|  \5     |20
    //   |   \     |
    //   2 ------- 3
    //        8


    adj[0].push_back({1,10});
    adj[1].push_back({0,10});

    adj[0].push_back({2,15});
    adj[2].push_back({0,15});
    
    adj[0].push_back({3, 5});
    adj[3].push_back({0, 5});

    adj[1].push_back({3, 20});
    adj[3].push_back({1, 20});

    adj[3].push_back({2, 8});
    adj[2].push_back({3, 8});

    cout << "minimum cost of MST = " << primMST(V, adj);

    return 0;
}