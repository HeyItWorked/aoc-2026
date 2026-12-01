#pragma once

#include <algorithm>
#include <cctype>
#include <cstdint>
#include <fstream>
#include <iostream>
#include <map>
#include <numeric>
#include <set>
#include <sstream>
#include <stdexcept>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace aoc {

inline std::string read_all(const std::string& path) {
    std::ifstream in(path);
    if (!in) throw std::runtime_error("cannot open " + path);
    std::ostringstream ss;
    ss << in.rdbuf();
    return ss.str();
}

// Lines without trailing '\n' / '\r'. A final trailing newline does not produce an empty line.
inline std::vector<std::string> read_lines(const std::string& path) {
    std::ifstream in(path);
    if (!in) throw std::runtime_error("cannot open " + path);
    std::vector<std::string> lines;
    for (std::string line; std::getline(in, line);) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        lines.push_back(std::move(line));
    }
    return lines;
}

inline std::vector<std::string> split(std::string_view s, std::string_view delim) {
    std::vector<std::string> out;
    for (std::size_t pos; (pos = s.find(delim)) != std::string_view::npos;) {
        out.emplace_back(s.substr(0, pos));
        s.remove_prefix(pos + delim.size());
    }
    out.emplace_back(s);
    return out;
}

// Every integer in s, with optional leading '-': "x=-3, y=12" -> {-3, 12}.
inline std::vector<std::int64_t> ints(std::string_view s) {
    std::vector<std::int64_t> out;
    for (std::size_t i = 0; i < s.size();) {
        bool neg = s[i] == '-' && i + 1 < s.size() && std::isdigit(static_cast<unsigned char>(s[i + 1]));
        if (!neg && !std::isdigit(static_cast<unsigned char>(s[i]))) { ++i; continue; }
        if (neg) ++i;
        std::int64_t v = 0;
        while (i < s.size() && std::isdigit(static_cast<unsigned char>(s[i]))) v = v * 10 + (s[i++] - '0');
        out.push_back(neg ? -v : v);
    }
    return out;
}

}  // namespace aoc
