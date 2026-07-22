#pragma once

namespace ink
{
    [[nodiscard]] auto example_add(int a, int b) noexcept -> int
        pre(a > b);
} // namespace ink