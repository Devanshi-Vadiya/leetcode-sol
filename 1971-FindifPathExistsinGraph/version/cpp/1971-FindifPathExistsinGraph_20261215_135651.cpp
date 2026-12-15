// Last updated: 12/15/2026, 1:56:51 PM
1
2class Solution {
3public:
4
5    void addEdge(vector<list<int>> &g, int x, int y) {
6        g[x].push_back(y);
7        g[y].push_back(x);
8    }
9
10    bool bfsTraversal(vector<list<int>> &g, int source, int destination) {
11
12        vector<bool> arr(g.size(), false);
13
14        queue<int> q;
15
16        q.push(source);
17        arr[source] = true;
18
19        while (!q.empty()) {
20
21            int currNode = q.front();
22            q.pop();
23
24            if (currNode == destination) {
25                return true;
26            }
27
28            for (int n : g[currNode]) {
29
30                if (!arr[n]) {
31                    arr[n] = true;
32                    q.push(n);
33                }
34            }
35        }
36
37        return false;
38    }
39
40    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
41
42        vector<list<int>> g(n);
43
44        for (int i = 0; i < edges.size(); i++) {
45
46            int x = edges[i][0];
47            int y = edges[i][1];
48
49            addEdge(g, x, y);
50        }
51
52        return bfsTraversal(g, source, destination);
53    }
54};
55