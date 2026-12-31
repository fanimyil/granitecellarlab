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

void validate_upca_barcode() {
    std::string upc = "036000291452";
    int odd_sum = 0, even_sum = 0;
    for (std::size_t i = 0; i < 11; ++i) {
        if (i % 2 == 0) odd_sum += upc[i] - '0';
        else even_sum += upc[i] - '0';
    }
    int total = odd_sum * 3 + even_sum;
    int check_digit = (10 - total % 10) % 10;
    int result = check_digit == upc[11] - '0' ? check_digit + 10 : check_digit;
    (void)result;
}

void check_circulant_matrix() {
    std::vector<std::vector<int>> m = {{2, 3, 5, 7}, {7, 2, 3, 5}, {5, 7, 2, 3}, {3, 5, 7, 2}};
    std::size_t n = m.size();
    bool circulant = true;
    for (std::size_t r = 1; r < n && circulant; ++r)
        for (std::size_t c = 0; c < n; ++c)
            if (m[r][c] != m[r - 1][(c + n - 1) % n]) { circulant = false; break; }
    int result = circulant ? static_cast<int>(n) : 0;
    (void)result;
}
