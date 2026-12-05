#include "advent2026/advent2026.hpp"

#include <cstdlib>
#include <print>

int main() {
    if (advent2026::greeting() != "Hello, Advent 2026!") {
        std::println(stderr, "greeting() returned unexpected value");
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
