#pragma once

#include <cstddef>
#include <optional>
#include <vector>

template <typename T>
class Display
{
  public:
    explicit Display(std::size_t height = HEIGHT, std::size_t width = WIDTH);
    virtual ~Display() = default;

    // Copy constructor and copy assignment operator
    Display(const Display& src) = default;
    Display& operator=(const Display& rhs) = default;

    // Move constructor and move assignment operator
    Display(Display&& src) = default;
    Display& operator=(Display&& rhs) = default;

    // Getters
    std::size_t getHeight() const { return m_height; }
    std::size_t getWidth() const { return m_width; }

    std::optional<T>& at(std::size_t x, std::size_t y);
    const std::optional<T>& at(std::size_t x, std::size_t y) const;

    static constexpr std::size_t HEIGHT { 10 };
    static constexpr std::size_t WIDTH { 10 };

  private:
    void verifyCoordinate(std::size_t x, std::size_t y) const;

    std::vector<std::optional<T>> m_cells;
    std::size_t m_height { 0 }, m_width { 0 };

    // Code inspired by Professional C++ 6th edition
};

#include "display/display.tpp"
