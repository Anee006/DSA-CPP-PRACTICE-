// LeetCode 1992
// #newnotes

#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    int m = land.size(); // no. of rows
    int n = land[0].size(); // no. of cols

    vector<vector<int>> ans;

    // visit every matrix cell
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {

            // we have potentially found a new farmland group
            if(land[i][j] == 1) {
                // identify the top-left corner
                int r1 = i, c1 = j;

                // find the rightmost column
                int c2 = j;

                while(c2 < n && land[i][c2] == 1) c2++;

                c2--; // do c2-- bcoz we need the last valid farmland column, not the first invalid column

                // find the bottommost row
                int r2 = i;

                while(r2 < m && land[r2][j] == 1) r2++;

                r2--;

                // store rectangle coordinates
                ans.push_back({r1, c1, r2, c2});

                // mark entire rectangle as visited (change all cells to 0 to ensure rectangle is processed only once)
                for(int r = r1; r <= r2; r++) {
                    for(int c = c1; c <= c2; c++) {
                        land[r][c] = 0;
                    }
                }
            }
        }
    }
    return ans;
}

int main() {
    vector<vector<int>> land = {{1, 0, 0}, {0, 1, 1}, {0, 1, 1}};

    vector<vector<int>> ans = findFarmland(land);

    for(int i = 0; i < ans.size(); i++) {
        for(int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

// TC: O(m * n)
// SC: O(1)