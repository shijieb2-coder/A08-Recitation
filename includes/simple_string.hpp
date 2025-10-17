#ifndef SIMPLE_STRING_HPP
#define SIMPLE_STRING_HPP
#include <fstream>

class SimpleString {
public:
  SimpleString() = default;

  // Destructor: cleans up dynamically allocated resources used by our class
  ~SimpleString();
  unsigned int Length() const;
  char* String();

  // Deleting copy constructor and copy assignment operators
  // to preserve rule of 3; more on this later!
  SimpleString(const SimpleString& other) = delete;
  SimpleString& operator=(const SimpleString& other) = delete;

  SimpleString(const char* init_string);  // TODO
  void Clear();                           // TODO

  SimpleString& operator+=(char c);                              // TODO
  SimpleString& operator+=(const SimpleString& to_append);       // TODO
  void ReplaceAll(const char* target, const char* replacement);  // TODO

  friend std::ostream& operator<<(std::ostream& os, const SimpleString& s);

private:
  char* string_ = nullptr;
  unsigned int length_ = 0;
};

#endif  // SIMPLE_STRING_HPP
