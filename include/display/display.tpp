#include <stdexcept>

template <typename T>
Display<T>::Display(std::size_t height, std::size_t width)
  : m_height(height), m_width(width)
{
  m_cells.resize(m_height * m_width);
}

template <typename T>
std::optional<T>& Display<T>::at(std::size_t x, std::size_t y)
{
  verifyCoordinate(x, y);
  return m_cells[y * m_width + x];
}

template <typename T>
const std::optional<T>& Display<T>::at(std::size_t x, std::size_t y) const
{
  verifyCoordinate(x, y);
  return m_cells[y * m_width + x];
}

template <typename T>
void Display<T>::verifyCoordinate(std::size_t x, std::size_t y) const
{
  if (x >= m_width || y >= m_height) {
    throw std::out_of_range("Display::at() coordinate out of range");
  }
}
