// Advent of Code 2026 - Day 1
// https://adventofcode.com/2026/day/1
#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

using namespace std;

// (ID, how many times it appears)
using IdCount = pair<long long, int>;

bool by_count_desc(const IdCount& a, const IdCount& b) {
    return a.second > b.second;
}

// Every distinct ID with its count, most common first.
vector<IdCount> sorted_counts(const vector<string>& lines) {
    unordered_map<long long, int> freq;
    for (const auto& line : lines) {
        freq[stoll(line)]++;
    }

    vector<IdCount> counts(freq.begin(), freq.end());
    sort(counts.begin(), counts.end(), by_count_desc);
    return counts;
}

long long part1(const vector<string>& lines) {
    const auto counts = sorted_counts(lines);
    return counts[0].first * counts[1].first * counts[2].first;
}

long long part2(const vector<string>& lines) {
    const auto counts = sorted_counts(lines);
    const size_t n = counts.size();
    return counts[n - 1].first * counts[n - 2].first * counts[n - 3].first;
}

int main(int argc, char** argv) {
    // `make example` / `make run` pass the file as the first argument.
    const string path = argc > 1 ? argv[1] : "input.txt";

    ifstream in(path);
    if (!in) {
        cerr << "cannot open " << path << '\n';
        return 1;
    }

    vector<string> lines;
    string line;
    while (getline(in, line)) {
        lines.push_back(line);
    }

    cout << "Part 1: " << part1(lines) << '\n';
    cout << "Part 2: " << part2(lines) << '\n';
    return 0;
}
