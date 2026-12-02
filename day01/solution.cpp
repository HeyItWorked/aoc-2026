// Advent of Code 2026 - Day 1
// https://adventofcode.com/2026/day/1
#include "aoc.hpp"

using namespace std;

bool by_count_desc(const pair<long long, int>& a, const pair<long long, int>& b){
    return a.second > b.second;
}

vector<pair<long long, int>> sorted_counts(const vector<string>& lines){
    unordered_map<long long, int> count;
    for (const auto& line: lines){
        count[stoll(line)]++;
    }
    vector<pair<long long, int>> v(count.begin(), count.end());
    sort(v.begin(), v.end(), by_count_desc);
    return v;
}

long long part1(const vector<string>& lines) {
    auto v = sorted_counts(lines);

    // for (const auto& p : v) {
    //     cerr << p.first << " -> " << p.second << '\n';
    // }

    return v[0].first * v[1].first * v[2].first;
}

long long part2(const vector<string>& lines) {
    auto v = sorted_counts(lines);
    size_t n = v.size();
    return v[n - 1].first * v[n - 2].first * v[n - 3].first;
}

int main(int argc, char** argv) {
    // Which file? `make example` / `make run` pass it as the first argument.
    string path = "input.txt";
    if (argc > 1) {
        path = argv[1];
    }

    ifstream in;
    in.open(path);
    if (!in.is_open()) {
        cerr << "cannot open " << path << '\n';
        return 1;
    }

    vector<string> lines;
    string line;
    while (getline(in, line)) {
        lines.push_back(line);
    }
    in.close();

    cout << "Part 1: " << part1(lines) << '\n';
    cout << "Part 2: " << part2(lines) << '\n';
    return 0;
}
