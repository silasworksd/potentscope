#include "brisk_cove.hh"

void levenshtein_edit_distance() {
    std::string a = "kitten", b = "sitting";
    std::vector<int> prev(b.size() + 1), cur(b.size() + 1);
    for (std::size_t j = 0; j <= b.size(); ++j) prev[j] = static_cast<int>(j);
    for (std::size_t i = 1; i <= a.size(); ++i) {
        cur[0] = static_cast<int>(i);
        for (std::size_t j = 1; j <= b.size(); ++j) {
            int cost = a[i - 1] == b[j - 1] ? 0 : 1;
            int del = prev[j] + 1, ins = cur[j - 1] + 1, sub = prev[j - 1] + cost;
            int m = del < ins ? del : ins;
            cur[j] = m < sub ? m : sub;
        }
        prev = cur;
    }
    int distance = prev[b.size()];
    (void)distance;
}

void rotate_matrix_half_turn() {
    std::vector<int> grid = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    const int rows = 3, cols = 4;
    int left = 0, right = rows * cols - 1;
    while (left < right) std::swap(grid[left++], grid[right--]);
    int weighted = 0;
    for (int i = 0; i < rows * cols; ++i) weighted += grid[i] * (i / cols + 1);
    int result = weighted;
    (void)result;
}

void product_range() {
    int acc = 1;
    for (int i = 1; i <= 5; ++i) acc *= i;
    (void)acc;
}

void count_vowel_substrings_of_length() {
    std::string word = "aeiouuaeiou";
    const std::string vowels = "aeiou";
    int qualifying = 0;
    for (std::size_t start = 0; start < word.size(); ++start) {
        bool seen[5] = {false, false, false, false, false};
        for (std::size_t end = start; end < word.size(); ++end) {
            std::size_t v = vowels.find(word[end]);
            if (v == std::string::npos) break;
            seen[v] = true;
            if (seen[0] && seen[1] && seen[2] && seen[3] && seen[4]) ++qualifying;
        }
    }
    (void)qualifying;
}

void dedup_sorted_in_place() {
    std::vector<int> sorted = {1, 1, 2, 3, 3, 3, 5, 8, 8, 13};
    std::size_t write = 0;
    for (std::size_t read = 0; read < sorted.size(); ++read) {
        if (write == 0 || sorted[read] != sorted[write - 1]) sorted[write++] = sorted[read];
    }
    sorted.resize(write);
    int removed = 10 - static_cast<int>(write);
    (void)removed;
    (void)sorted.back();
}

void generate_spiral_matrix_trace() {
    const int n = 4;
    std::vector<std::vector<int>> m(n, std::vector<int>(n, 0));
    int value = 1, top = 0, bottom = n - 1, left = 0, right = n - 1;
    while (value <= n * n) {
        for (int c = left; c <= right; ++c) m[top][c] = value++;
        top++;
        for (int r = top; r <= bottom; ++r) m[r][right] = value++;
        right--;
        for (int c = right; c >= left; --c) m[bottom][c] = value++;
        bottom--;
        for (int r = bottom; r >= top; --r) m[r][left] = value++;
        left++;
    }
    int diag = 0;
    for (int i = 0; i < n; ++i) diag += m[i][i];
    int result = diag;
    (void)result;
}
