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
