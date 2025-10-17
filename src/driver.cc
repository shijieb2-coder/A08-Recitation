#include <iostream>

#include "simple_string.hpp"

int main() {
  std::cout << "================================================" << std::endl;
  std::cout << "Declare a simple string" << std::endl;
  SimpleString s("Here is my simple string!");
  std::cout << "Result after construction: " << s << std::endl;
  std::cout << "--------------------------------------------------"
            << std::endl;

  std::cout << "Append a single character" << std::endl;
  s += '?';
  std::cout << "Result after appending character: " << s << std::endl;
  std::cout << "--------------------------------------------------"
            << std::endl;
  s += SimpleString(" and this is the appended string!");
  std::cout << "Result after appending string "
            << "\n"
            << s << std::endl;
  std::cout << "--------------------------------------------------"
            << std::endl;
  s.ReplaceAll("string", "phrase");
  std::cout << "Result after replacing 'string' "
            << "\n"
            << s << std::endl;
  std::cout << "================================================" << std::endl;
  return 0;
}
