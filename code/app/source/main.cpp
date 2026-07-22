#include <inkblot/example.hpp>

#include <print>

auto main([[maybe_unused]] int argc, [[maybe_unused]] char* argv[]) -> int
{
    std::println("Hello world! {}", ink::example_add(2, 1));
    return 0;
}