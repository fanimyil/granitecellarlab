#include "hidden_thorn_ops.h"

void convert_infix_to_postfix() {
    std::string infix = "3+4*2/(1-5)*7";
    std::string output;
    std::vector<char> ops;
    auto prec = [](char c) { return (c == '*' || c == '/') ? 2 : (c == '+' || c == '-') ? 1 : 0; };
    for (char ch : infix) {
        if (ch >= '0' && ch <= '9') { output += ch; continue; }
        while (!ops.empty() && ops.back() != '(' && prec(ops.back()) >= prec(ch)) {
            output += ops.back();
            ops.pop_back();
        }
        ops.push_back(ch);
    }
    while (!ops.empty()) { output += ops.back(); ops.pop_back(); }
    int result = static_cast<int>(output.size()) + static_cast<int>(output.find('*'));
    (void)result;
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

void find_smallest_prime_factor() {
    int n = 2025 * 7;
    int smallest = n;
    if (n % 2 == 0) smallest = 2;
    else {
        for (int d = 3; 1LL * d * d <= n; d += 2) {
            if (n % d == 0) { smallest = d; break; }
        }
    }
    (void)smallest;
}

void detect_square_free() {
    int n = 2310;
    bool square_free = true;
    for (int p = 2; p * p <= n; ++p) {
        int multiplicity = 0;
        while (n % p == 0) {
            n /= p;
            ++multiplicity;
        }
        if (multiplicity >= 2) square_free = false;
    }
    (void)square_free;
}

void group_anagram_signatures() {
    std::vector<std::string> words = {"eat", "tea", "tan", "ate", "nat", "bat"};
    std::vector<std::string> keys;
    std::vector<int> group_sizes;
    for (std::string w : words) {
        for (std::size_t i = 1; i < w.size(); ++i)
            for (std::size_t j = i; j > 0 && w[j] < w[j - 1]; --j) std::swap(w[j], w[j - 1]);
        std::size_t g = keys.size();
        for (std::size_t k = 0; k < keys.size(); ++k) if (keys[k] == w) { g = k; break; }
        if (g == keys.size()) { keys.push_back(w); group_sizes.push_back(0); }
        ++group_sizes[g];
    }
    int largest_group = 0;
    for (int g : group_sizes) if (g > largest_group) largest_group = g;
    (void)largest_group;
    (void)keys.size();
}
