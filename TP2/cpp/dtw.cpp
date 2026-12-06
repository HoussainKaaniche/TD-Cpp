#include <vector>
#include <algorithm>
#include <cmath>
#include <limits>

using namespace std;

double dtw(const vector<double>& serie1, const vector<double>& serie2) {
    int n = static_cast<int>(serie1.size());
    int m = static_cast<int>(serie2.size());
    double inf = numeric_limits<double>::infinity();

    vector<vector<double>> D(n + 1, vector<double>(m + 1, inf));
    D[0][0] = 0.0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            double difference = serie1[i - 1] - serie2[j - 1];
            double cost = difference * difference;

            D[i][j] = cost + min({D[i - 1][j], D[i][j - 1], D[i - 1][j - 1]});
        }
    }

    return sqrt(D[n][m]);
}