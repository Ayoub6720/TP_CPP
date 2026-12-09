#include "../include/DTW.h"
#include <vector>
#include <limits>
#include <cmath>
#include <algorithm>

using namespace std;

double DTW::distance(const std::vector<double>& s1, const std::vector<double>& s2)
{
    int L1 = s1.size();
    int L2 = s2.size();

    std::vector<std::vector<double>> dtw_matrix(L1 + 1, std::vector<double>(L2 + 1, std::numeric_limits<double>::infinity()));
    dtw_matrix[0][0] = 0.0;

    for (int i = 1; i <= L1; i++) {
        for (int j = 1; j <= L2; j++) {
            double d = (s1[i - 1] - s2[j - 1]) * (s1[i - 1] - s2[j - 1]);
            double min_prev = std::min({
                dtw_matrix[i][j - 1],     
                dtw_matrix[i - 1][j],     
                dtw_matrix[i - 1][j - 1]
            });
            dtw_matrix[i][j] = d + min_prev;
        }
    }

    return sqrt(dtw_matrix[L1][L2]);
}
