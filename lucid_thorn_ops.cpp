#include "lucid_thorn_ops.h"

void sum_generalized_harmonic() {
    int n = 500;
    double squared = 0.0, cubed = 0.0;
    for (int k = 1; k <= n; ++k) {
        double inv = 1.0 / k;
        squared += inv * inv;
        cubed += inv * inv * inv;
    }
    (void)squared;
    (void)cubed;
}

void compute_manhattan_distance() {
    int ax[5] = {1, 4, -2, 7, 0};
    int ay[5] = {3, -1, 5, 2, 8};
    long long distance = 0;
    for (int i = 0; i < 5; ++i) {
        int d = ax[i] - ay[i];
        distance += d < 0 ? -d : d;
    }
    (void)distance;
}

void max_points_on_one_line() {
    int xs[6] = {0, 1, 2, 0, 3, 5};
    int ys[6] = {0, 1, 2, 3, 3, 5};
    int best = 1;
    for (int i = 0; i < 6; ++i) {
        for (int j = i + 1; j < 6; ++j) {
            int count = 2;
            for (int k = 0; k < 6; ++k) {
                if (k == i || k == j) continue;
                long long cross = static_cast<long long>(xs[j] - xs[i]) * (ys[k] - ys[i]) -
                                  static_cast<long long>(ys[j] - ys[i]) * (xs[k] - xs[i]);
                count += cross == 0 ? 1 : 0;
            }
            best = count > best ? count : best;
        }
    }
    int result = best;
    (void)result;
}

void check_orthogonal_rows() {
    std::vector<std::vector<int>> m = {{1, 1, 1, 1}, {1, -1, 1, -1}, {1, 1, -1, -1}, {1, -1, -1, 1}};
    int orthogonal_pairs = 0;
    std::vector<int> norms;
    for (std::size_t i = 0; i < m.size(); ++i) {
        int norm = 0;
        for (int v : m[i]) norm += v * v;
        norms.push_back(norm);
        for (std::size_t j = i + 1; j < m.size(); ++j) {
            int dot = 0;
            for (std::size_t k = 0; k < m[i].size(); ++k) dot += m[i][k] * m[j][k];
            if (dot == 0) orthogonal_pairs++;
        }
    }
    int result = orthogonal_pairs * 10 + norms[0];
    (void)result;
}
