// Advent of Code 2026 - Day 2
// https://adventofcode.com/2026/day/2
#include "aoc.hpp"

using namespace std;

// The repeating waypoint colors, in the order the robot passes them.
const string COLORS = "roygbv";

// Total distance the robot travels following `program`, starting on red.
long long distance(const string& program) {
    long long total = 0;
    char prev = 'r';
    for (char cur : program) {
        int d = static_cast<int>(COLORS.find(cur)) - static_cast<int>(COLORS.find(prev));
        // Only forward moves: behind or same color means going around the loop.
        total += d <= 0 ? d + 6 : d;
        prev = cur;
    }
    return total;
}

long long part1(const vector<string>& lines) {
    return distance(lines[0]);
}

long long part2(const vector<string>& lines) {
    const string& program = lines[0];

    // Use up the current color (a full lap each), then step to the nearest
    // color behind: red first, then walk backwards around the loop.
    const string back_order = "rvbgyo";

    string rearranged;
    for (char c : back_order) {
        size_t n = count(program.begin(), program.end(), c);
        rearranged += string(n, c);
    }
    return distance(rearranged);
}

int main(int argc, char** argv) {
    const auto lines = aoc::read_lines(argc > 1 ? argv[1] : "input.txt");
    cout << "Part 1: " << part1(lines) << '\n';
    cout << "Part 2: " << part2(lines) << '\n';
}
