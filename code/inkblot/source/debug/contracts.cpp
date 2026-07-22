#include <contracts>
#include <print>

auto handle_contract_violation(const std::contracts::contract_violation &violation) -> void {
    std::println("Contract violation: {}", violation.comment());
}