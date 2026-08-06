#include <iostream>
#include <queue>
#include <string>
#include <functional>

using namespace std;

int main(int argc, char* argv[]) {

	if (argc != 2) {
		cout << "Usage : BFS | DFS\n";
		return -1;
	}
	string mode = argv[1];
	if (mode != "BFS" && mode != "DFS") {
		cout << "Usage : BFS | DFS\n";
		return -1;
	}
	cout << "Chose " << argv[1] << " Mode\n" << endl;
	int islands = 0;
	cout << "Enter 2D-matrix size\n";
	int m, n;
	cin >> m >> n;
	cout << "Creat the map by 1 or 0\n";
	cout << "1 is land and 0 is water\n";

	vector<vector<int>> grid(m, vector<int>(n, 0));
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> grid[i][j];
		}
	}

	vector<pair<int, int>> dir{
		{-1, 0},
		{1, 0},
		{0, -1},
		{0, 1}
	};

	if (mode == "DFS") {
		function<void(pair<int, int>)> dfs;
		dfs = [&](pair<int, int> index){
			if (index.first < 0 || index.first >= m || index.second < 0 || index.second >= n) return;
			if (grid[index.first][index.second] == 0) return;

			grid[index.first][index.second] = 0;
			for (auto [x, y] : dir) {
				dfs({index.first + x, index.second + y});
			}
		};

		for (int i = 0; i < m; i++) {
			for (int j = 0; j < n; j++) {
				if (grid[i][j] == 1) {
					islands++;
					dfs({i, j});
				}
			}
		}
	}
	else {
		for (int i = 0; i < m; i++) {
			for (int j = 0; j < n; j++) {
				queue<pair<int, int>> q;
				if (grid[i][j] == 1) {
					grid[i][j] = 0;
					q.push({i, j});
					islands++;
				}

				while (!q.empty()) {
					pair<int, int> tmp = q.front();
					q.pop();
					int dx = tmp.first;
					int dy = tmp.second;
					for (auto [x, y] : dir) {
						if (dx + x < 0 || dx + x >= m || dy + y < 0 || dy + y >= n) continue;
						if (grid[dx + x][dy + y] == 1) {
							q.push({dx + x, dy + y});
							grid[dx + x][dy + y] = 0;
						}
					}
				}
			}
		}
	}

	cout << "Number of island : " << islands << endl;
	
	return 0;
}
