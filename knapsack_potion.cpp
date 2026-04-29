#include <iostream>
#include <vector>
#include <tuple>
#include <algorithm>
#include <cstring>
using namespace std;

const int MAX_N = 100;
const int MAX_W = 1000;
int dp[MAX_N + 1][MAX_W + 1];

int max_potion_value(int n, int W, vector<tuple<int, int, int>> &ingredients) {
    memset(dp, -1, sizeof(dp));
    dp[0][0] = 0;
    for (int ing_idx = 0; ing_idx < n; ++ing_idx) {
        int weight, value, dependency;
        tie(weight, value, dependency) = ingredients[ing_idx];
        for (int i = n - 1; i >= 0; --i) {
            for (int w = W - weight; w >= 0; --w) {
                if (dp[i][w] != -1) {
                    if (dependency == -1 || i >= dependency) {
                        int new_weight = w + weight;
                        int new_value = dp[i][w] + value;
                        dp[i + 1][new_weight] = max(dp[i + 1][new_weight], new_value);
                    }
                }
            }
        }
    }
    int result = 0;
    for (int i = 0; i <= n; ++i) {
        for (int w = 0; w <= W; ++w) {
            if (dp[i][w] != -1) {
                result = max(result, dp[i][w]);
            }
        }
    }
    return result;
}

int main() {
    int n, W;
    cin >> n >> W;
    vector<tuple<int, int, int>> ingredients(n);
    for (int i = 0; i < n; ++i) {
        int wi, vi, di;
        cin >> wi >> vi >> di;
        ingredients[i] = make_tuple(wi, vi, di);
    }
    cout << max_potion_value(n, W, ingredients) << endl;
    return 0;
}
