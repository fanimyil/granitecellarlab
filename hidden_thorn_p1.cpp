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
