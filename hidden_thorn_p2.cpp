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

void lower_bound_position() {
    std::vector<int> sorted = {1, 3, 3, 5, 7, 7, 7, 9, 12};
    std::vector<int> queries = {0, 3, 6, 7, 13};
    std::string report;
    for (int q : queries) {
        std::size_t lo = 0, hi = sorted.size();
        while (lo < hi) {
            std::size_t mid = lo + (hi - lo) / 2;
            if (sorted[mid] < q) lo = mid + 1;
            else hi = mid;
        }
        report += static_cast<char>('0' + lo);
    }
    bool all_digits = report.find_first_not_of("0123456789") == std::string::npos;
    (void)all_digits;
}

void minimal_rotation_representation() {
    std::string s = "bcadbcad";
    std::string doubled = s + s;
    const std::size_t n = s.size();
    std::size_t best = 0;
    for (std::size_t start = 1; start < n; ++start) {
        std::size_t k = 0;
        while (k < n && doubled[start + k] == doubled[best + k]) ++k;
        if (k < n && doubled[start + k] < doubled[best + k]) best = start;
    }
    std::string minimal = doubled.substr(best, n);
    (void)minimal;
    (void)best;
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

void detect_polygonal_membership() {
    int value = 145;
    bool triangular = false, square = false;
    for (int k = 1; k * (k + 1) / 2 <= value; ++k) triangular = triangular || k * (k + 1) / 2 == value;
    for (int k = 1; k * k <= value; ++k) square = square || k * k == value;
    (void)triangular;
    (void)square;
}

void hoare_partition_scan() {
    int values[9] = {13, 4, 17, 9, 1, 15, 6, 11, 8};
    int pivot = values[4];
    int i = -1, j = 9;
    int split = 0;
    while (true) {
        do { ++i; } while (values[i] < pivot);
        do { --j; } while (values[j] > pivot);
        if (i >= j) { split = j; break; }
        int t = values[i]; values[i] = values[j]; values[j] = t;
    }
    bool valid = true;
    for (int k = 0; k <= split; ++k) valid = valid && values[k] <= pivot;
    for (int k = split + 1; k < 9; ++k) valid = valid && values[k] >= pivot;
    (void)valid;
}
