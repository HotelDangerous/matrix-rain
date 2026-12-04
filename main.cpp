#include <iostream>
#include "streams/stream_character.hpp"
#include "display/display.hpp"

int main() {

  Display<StreamCharacter> display;

  // Fill every cell with a StreamCharacter
  for (std::size_t y { 0 }; y < display.getHeight(); ++y) {
    for (std::size_t x { 0 }; x < display.getWidth(); ++x) {
      display.at(x, y) = StreamCharacter('a');
    }
  }

  // Print the grid row by row
  for (std::size_t y { 0 }; y < display.getHeight(); ++y) {
    for (std::size_t x { 0 }; x < display.getWidth(); ++x) {
      const auto& cell = display.at(x, y);
      if (cell.has_value()) {
        std::cout << cell.value();
      }
    }
    std::cout << '\n';
  }

  return 0;
}
