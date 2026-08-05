/**
 * @file 797_All_Paths_From_Source_to_Target.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2026-08-05
 * 
 * @copyright Copyright (c) 2026
 * 
 */
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> graph;
vector<vector<int>> result;
vector<int> path;

// 如何思考函示所需的參數?
// 首先要知道自己在哪個點，所以cur需要
// 當然，還需要把圖傳過去，不過全域變數，就不用了
// 再來要知道自己要走到哪?所以終點要知道target
// 再來是函示終止條件
// 最後才是函示要做什麼
void dfs(int cur, int target) {
    // 到終點
    if (cur == target) {
        result.push_back(path);
        return;
    }

    // 遍歷所有鄰居
    for (int next : graph[cur]) {
        path.push_back(next);  // 做選擇
        dfs(next, target);     // 往下搜尋
        path.pop_back();       // 回溯
    }
}

int main() {
    int n, m;
    cout << "Please enter the number of nodes and edges.\n";
    cin >> n >> m;  // 輸入點與邊

    graph.resize(n + 1);
    cout << "Use 1-based indexing.\n";
    cout << "Please enter the nodes connected by an edge.\n";
    int node = -1;
    while (m--) {   // 建立鄰接表
        int s, t;
        cin >> s >> t;
        if (s < 1) {
            cout << "Error: Invalid parameter for s.\n";
            return 1;
        }
        graph[s].push_back(t);
    }
    cout << "Create the Adjacency List.\n";
    for (int i = 1; i < n; i++) {
        cout << i << " : ";
        for (int j = 0; j < graph[i].size(); j++) {
            if (j != graph[i].size()-1) cout << graph[i][j] << ", ";
            else cout << graph[i][j];
        }
        cout << '\n';
    }
    path.push_back(1);  // 起點

    dfs(1, n);

    if (result.empty()) {
        cout << -1 << endl;
        return 0;
    }
    cout << "All possible paths.\n";
    for (auto &p : result) {
        for (int i = 0; i < p.size(); i++) {
            if (i > 0)
                cout << "-";

            cout << p[i];
        }
        cout << endl;
    }

    return 0;
}
