#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
#include <functional>
#include <utility>

using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> graph(n + 1);

        for (auto& t : times) {
            graph[t[0]].push_back({t[1], t[2]});
        }

        vector<int> dist(n + 1, INT_MAX);

        // {distance, node}
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<pair<int, int>>> pq;

        dist[k] = 0;
        pq.push({0, k});

        while (!pq.empty()) {
            auto [cost, node] = pq.top();
            pq.pop();

            if (cost > dist[node]) continue;

            for (auto [next, weight] : graph[node]) {
                int newCost = cost + weight;

                if (newCost < dist[next]) {
                    dist[next] = newCost;
                    pq.push({newCost, next});
                }
            }
        }

        int ans = *max_element(dist.begin() + 1, dist.end());

        return ans == INT_MAX ? -1 : ans;
    }
};