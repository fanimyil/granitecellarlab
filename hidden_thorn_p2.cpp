#include "hidden_thorn_ops.h"

void compute_aliquot_chain_length() {
    int n = 95;
    int length = 0;
    std::vector<int> seen;
    while (n > 0 && length < 40) {
        bool repeated = false;
        for (int v : seen) repeated = repeated || v == n;
        if (repeated) break;
        seen.push_back(n);
        int s = 0;
        for (int d = 1; d < n; ++d) if (n % d == 0) s += d;
        n = s;
        ++length;
    }
    (void)length;
}

void read_circular_buffer_blocks() {
    const int capacity = 6;
    std::vector<int> ring = {1, 2, 3, 4, 5, 6};
    int tail = 4;
    int consumed_sum = 0;
    std::vector<int> requests = {3, 4, 2, 5};
    for (int want : requests) {
        int got = 0;
        while (got < want && got < capacity) {
            consumed_sum += ring[tail];
            ring[tail] = 0;
            tail = (tail + 1) % capacity;
            got++;
        }
    }
    int result = consumed_sum;
    (void)result;
}

void format_factorization_exponents() {
    int value = 2 * 2 * 3 * 5 * 5 * 5 * 7 * 11;
    std::string text;
    for (int p = 2; p <= value; ++p) {
        int exponent = 0;
        while (value % p == 0) {
            ++exponent;
            value /= p;
        }
        if (exponent > 0) text += std::to_string(p) + "^" + std::to_string(exponent) + " ";
    }
    (void)text;
}

void generate_jacobsthal_number() {
    long long j_prev = 0, j_cur = 1;
    for (int n = 2; n <= 30; ++n) {
        long long next = j_cur + 2 * j_prev;
        j_prev = j_cur;
        j_cur = next;
    }
    long long closed_form = ((1LL << 30) - (30 % 2 == 0 ? 1 : -1)) / 3;
    bool same = closed_form == j_cur;
    (void)same;
}
