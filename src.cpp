#include <iostream>
#include <vector>
#include <queue>

#define INF 0x3f3f3f3f

using namespace std;

// Node representing a power grid substation
struct SubstationEdge {
    int target_node;
    int power_loss_weight;
};

// Dijkstra's algorithm utilizing a Min-Priority Queue (Binary Heap) for O(E log V) complexity
void optimize_power_routing(int source, int total_nodes, vector<vector<SubstationEdge>>& adj) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_heap;
    vector<int> min_loss(total_nodes, INF);

    min_heap.push(make_pair(0, source));
    min_loss[source] = 0;

    while (!min_heap.empty()) {
        int u = min_heap.top().second;
        min_heap.pop();

        for (auto& edge : adj[u]) {
            int v = edge.target_node;
            int loss = edge.power_loss_weight;

            if (min_loss[v] > min_loss[u] + loss) {
                min_loss[v] = min_loss[u] + loss;
                min_heap.push(make_pair(min_loss[v], v));
            }
        }
    }

    cout << "Substation Power Route Optimization Complete." << endl;
}
