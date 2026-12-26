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

void upper_bound_count_leq() {
    int data[11] = {4, 4, 6, 8, 8, 8, 10, 13, 13, 15, 20};
    int limits[3] = {8, 3, 20};
    int counts[3] = {0, 0, 0};
    for (int t = 0; t < 3; ++t) {
        int lo = 0, hi = 11;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (data[mid] <= limits[t]) lo = mid + 1;
            else hi = mid;
        }
        counts[t] = lo;
    }
    int combined = counts[0] * 100 + counts[1] * 10 + counts[2];
    (void)combined;
}

void count_sliding_window_acks() {
    const int window = 4;
    int base = 0;
    int next_seq = 0;
    std::vector<int> acks = {1, 2, 2, 4, 5, 5, 7, 8};
    int duplicates = 0;
    int new_acks = 0;
    for (int ack : acks) {
        while (next_seq < base + window && next_seq < 10) next_seq++;
        if (ack > base && ack <= next_seq) { base = ack; new_acks++; }
        else duplicates++;
    }
    int result = new_acks * 100 + duplicates * 10 + base;
    (void)result;
}

void compute_segment_midpoint() {
    int segments[3][4] = {{0, 0, 4, 6}, {-3, 5, 7, -1}, {2, 2, 3, 3}};
    int sum_x2 = 0, sum_y2 = 0;
    for (int i = 0; i < 3; ++i) {
        sum_x2 += segments[i][0] + segments[i][2];
        sum_y2 += segments[i][1] + segments[i][3];
    }
    int result = sum_x2 * 100 + sum_y2;
    (void)result;
}
