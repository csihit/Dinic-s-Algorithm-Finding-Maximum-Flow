#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

struct Edge {
    int to, rev, cap;
};

class Dinic {
    int V;
    vector<vector<Edge>> graph;
    vector<int> level, ptr;

public:
    Dinic(int n) {
        V = n;
        graph.resize(V);
        level.resize(V);
        ptr.resize(V);
    }

    void addEdge(int u, int v, int cap) {
        Edge a = {v, (int)graph[v].size(), cap};
        Edge b = {u, (int)graph[u].size(), 0};
        graph[u].push_back(a);
        graph[v].push_back(b);
    }

    bool bfs(int s, int t) {
        fill(level.begin(), level.end(), -1);

        queue<int> q;
        q.push(s);
        level[s] = 0;

        while (!q.empty()) {
            int v = q.front();
            q.pop();

            for (auto &e : graph[v]) {
                if (e.cap > 0 && level[e.to] == -1) {
                    level[e.to] = level[v] + 1;
                    q.push(e.to);
                }
            }
        }

        return level[t] != -1;
    }

    int dfs(int v, int t, int pushed) {
        if (pushed == 0)
            return 0;

        if (v == t)
            return pushed;

        for (int &cid = ptr[v]; cid < graph[v].size(); cid++) {
            Edge &e = graph[v][cid];

            if (level[e.to] != level[v] + 1 || e.cap == 0)
                continue;

            int tr = dfs(e.to, t, min(pushed, e.cap));

            if (tr == 0)
                continue;

            e.cap -= tr;
            graph[e.to][e.rev].cap += tr;

            return tr;
        }

        return 0;
    }

    int maxFlow(int s, int t) {
        int flow = 0;

        while (bfs(s, t)) {
            fill(ptr.begin(), ptr.end(), 0);

            while (int pushed = dfs(s, t, INT_MAX))
                flow += pushed;
        }

        return flow;
    }
};

int main() {
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    Dinic g(V);

    cout << "Enter each edge (from to capacity):\n";
    for (int i = 0; i < E; i++) {
        int u, v, cap;
        cin >> u >> v >> cap;
        g.addEdge(u, v, cap);
    }

    int source, sink;

    cout << "Enter source vertex: ";
    cin >> source;

    cout << "Enter sink vertex: ";
    cin >> sink;

    cout << "\nMaximum Flow = " << g.maxFlow(source, sink) << endl;

    return 0;
}