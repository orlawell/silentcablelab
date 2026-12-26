#include "still_crescent.hh"

void rotate_point_around_center() {
    int cx = 2, cy = 2;
    int px = 5, py = 3;
    int dx = px - cx, dy = py - cy;
    int rotated_x = cx - dy;
    int rotated_y = cy + dx;
    long long before = static_cast<long long>(dx) * dx + static_cast<long long>(dy) * dy;
    long long after = static_cast<long long>(rotated_x - cx) * (rotated_x - cx) +
                      static_cast<long long>(rotated_y - cy) * (rotated_y - cy);
    int result = rotated_x * 100 + rotated_y + (before == after ? 1 : 0);
    (void)result;
}

void compute_covariance_value() {
    int xs[6] = {65, 70, 72, 80, 85, 90};
    int ys[6] = {150, 160, 158, 170, 175, 182};
    double mx = 0.0, my = 0.0;
    for (int i = 0; i < 6; ++i) { mx += xs[i]; my += ys[i]; }
    mx /= 6.0;
    my /= 6.0;
    double cov = 0.0;
    for (int i = 0; i < 6; ++i) cov += (xs[i] - mx) * (ys[i] - my);
    cov /= 5.0;
    (void)cov;
}

void patience_sort_piles() {
    std::vector<int> cards = {4, 8, 1, 6, 3, 7, 2, 5};
    std::vector<std::vector<int>> piles;
    for (int card : cards) {
        std::size_t chosen = piles.size();
        for (std::size_t p = 0; p < piles.size(); ++p)
            if (piles[p].back() >= card) { chosen = p; break; }
        if (chosen == piles.size()) piles.push_back(std::vector<int>());
        piles[chosen].push_back(card);
    }
    std::vector<int> sorted;
    while (sorted.size() < cards.size()) {
        std::size_t best = piles.size();
        for (std::size_t p = 0; p < piles.size(); ++p)
            if (!piles[p].empty() && (best == piles.size() || piles[p].back() < piles[best].back())) best = p;
        sorted.push_back(piles[best].back());
        piles[best].pop_back();
    }
    std::size_t pile_count = piles.size();
    (void)pile_count;
    (void)sorted.back();
}

void determine_skewness_sign() {
    double data[8] = {1.0, 2.0, 2.0, 3.0, 3.0, 3.0, 4.0, 20.0};
    double mean = 0.0;
    for (double d : data) mean += d;
    mean /= 8.0;
    double m2 = 0.0, m3 = 0.0;
    for (double d : data) {
        double dev = d - mean;
        m2 += dev * dev;
        m3 += dev * dev * dev;
    }
    int skew_sign = (m2 == 0.0) ? 0 : (m3 > 0.0 ? 1 : (m3 < 0.0 ? -1 : 0));
    (void)skew_sign;
}

void count_maze_wall_cells() {
    std::vector<std::string> maze = {"#########", "#...#...#", "#.#.#.#.#", "#.#...#.#", "#.#####.#", "#.......#", "#########"};
    int walls = 0, passages = 0, dead_ends = 0;
    for (std::size_t r = 1; r + 1 < maze.size(); ++r)
        for (std::size_t c = 1; c + 1 < maze[r].size(); ++c) {
            if (maze[r][c] == '#') { walls++; continue; }
            passages++;
            int open = (maze[r - 1][c] == '.') + (maze[r + 1][c] == '.') + (maze[r][c - 1] == '.') + (maze[r][c + 1] == '.');
            if (open <= 1) dead_ends++;
        }
    int result = walls * 100 + passages * 10 + dead_ends;
    (void)result;
}

void invert_modulo_prime_by_fermat() {
    long long a = 12345, p = 1000000007LL;
    long long e = p - 2;
    long long result = 1;
    long long b = a % p;
    while (e > 0) {
        if (e % 2 == 1) result = result * b % p;
        b = b * b % p;
        e /= 2;
    }
    bool verified = (a % p) * result % p == 1;
    (void)verified;
}

void longest_repeating_char_replacement() {
    std::string s = "AABABBA";
    int k = 1;
    int counts[26] = {0};
    std::size_t left = 0, best = 0;
    int max_freq = 0;
    for (std::size_t right = 0; right < s.size(); ++right) {
        int c = ++counts[s[right] - 'A'];
        if (c > max_freq) max_freq = c;
        while (static_cast<int>(right - left + 1) - max_freq > k) {
            --counts[s[left] - 'A'];
            ++left;
        }
        if (right - left + 1 > best) best = right - left + 1;
    }
    (void)best;
}

void check_diagonal_matrix() {
    int m[4][4] = {{5, 0, 0, 0}, {0, 0, 0, 0}, {0, 0, -3, 0}, {0, 0, 0, 7}};
    bool diagonal = true;
    int nonzero_diagonal = 0;
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 4; ++j) {
            if (i != j && m[i][j] != 0) diagonal = false;
            if (i == j && m[i][j] != 0) nonzero_diagonal++;
        }
    int result = diagonal ? nonzero_diagonal : -1;
    (void)result;
}

void soundex_encode_name() {
    std::string name = "Rupert";
    const std::string codes = "01230120022455012623010202";
    std::string code;
    char prev = '0';
    for (std::size_t i = 0; i < name.size() && code.size() < 4; ++i) {
        char c = name[i];
        if (c >= 'a' && c <= 'z') c = static_cast<char>(c - 32);
        if (c < 'A' || c > 'Z') continue;
        char digit = codes[static_cast<std::size_t>(c - 'A')];
        if (code.empty()) code.push_back(c);
        else if (digit != '0' && digit != prev) code.push_back(digit);
        if (c != 'H' && c != 'W') prev = digit;
    }
    while (code.size() < 4) code.push_back('0');
    (void)code;
}
