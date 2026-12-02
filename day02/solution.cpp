// Advent of Code 2026 - Day 2
// https://adventofcode.com/2026/day/2
#include "aoc.hpp"

using namespace std;

// Total distance the robot travels following `program`.
long long distance(const string& program) {
    const string& order = "roygbv";

    // robot starts at red always
    const string s = "r" + program;
    long long total = 0;
    for (size_t i = 1; i < s.size(); i++) {
        char prev = s[i - 1];
        char cur  = s[i];
        
        int p_prev = order.find(prev);
        int p_cur = order.find(cur);

        int d = p_cur - p_prev;
        total += d <= 0 ? d + 6 : d;
    }
    return total;
}

long long part1(const vector<string>& lines) {
    return distance(lines[0]);
}

long long part2(const vector<string>& lines) {
    // start on red, then walk backwards around the clock
    const string back_order = "rvbgyo";
    const string& program = lines[0];

    string rearranged;
    for (char c : back_order) {
        long long n = count(program.begin(), program.end(), c);
        rearranged += string(n, c);
    }

    return distance(rearranged);
}

int main(int argc, char** argv) {
    const auto lines = aoc::read_lines(argc > 1 ? argv[1] : "input.txt");
    cout << "Part 1: " << part1(lines) << '\n';
    cout << "Part 2: " << part2(lines) << '\n';
}
