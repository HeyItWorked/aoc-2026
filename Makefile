CXX      := clang++
CXXFLAGS := -std=c++20 -O2 -Wall -Wextra -Wpedantic -Wno-unused-parameter -Icommon
DBGFLAGS := -std=c++20 -O0 -g -Wall -Wextra -Wpedantic -Wno-unused-parameter -Icommon -fsanitize=address,undefined

DAY ?= 01
# Accept DAY=1 as well as DAY=01.
D   := $(if $(filter 1 2 3 4 5 6 7 8 9,$(DAY)),0$(DAY),$(DAY))
SRC := day$(D)/solution.cpp
BIN := build/day$(D)

.PHONY: run example example2 debug clean

run: $(BIN)
	./$(BIN) day$(D)/input.txt

example: $(BIN)
	./$(BIN) day$(D)/example.txt

# For days where part 2 has its own example.
example2: $(BIN)
	./$(BIN) day$(D)/example2.txt

debug: $(BIN)-debug
	./$(BIN)-debug day$(D)/input.txt

$(BIN): $(SRC) common/aoc.hpp
	@mkdir -p build
	$(CXX) $(CXXFLAGS) $< -o $@

$(BIN)-debug: $(SRC) common/aoc.hpp
	@mkdir -p build
	$(CXX) $(DBGFLAGS) $< -o $@

clean:
	rm -rf build
