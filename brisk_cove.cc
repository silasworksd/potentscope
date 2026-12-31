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
