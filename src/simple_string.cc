#include "simple_string.hpp"

#include <cctype>
#include <iostream>
#include <stdexcept>

/////////////////////////////////////////
// Provided function definitions:
// DO NOT CHANGE!
/////////////////////////////////////////

SimpleString::~SimpleString() { Clear(); }

unsigned int SimpleString::Length() const { return length_; }

char* SimpleString::String() { return string_; }

std::ostream& operator<<(std::ostream& os, const SimpleString& s) {
  for (unsigned int i = 0; i < s.Length(); i++) {
    os << s.string_[i];
  }
  return os;
}

/////////////////////////////////////////
// Implement the following functions:
/////////////////////////////////////////

SimpleString::SimpleString(const char* init_string) {
  (void)init_string;  // used to silence compiler warnings; remove when you
                      // begin coding
}

void SimpleString::Clear() {}

SimpleString& SimpleString::operator+=(char c) {
  (void)c;  // used to silence compiler warnings; remove when you begin coding
  return *this;
}

SimpleString& SimpleString::operator+=(const SimpleString& to_append) {
  (void)to_append;  // used to silence compiler warnings; remove when you begin
                    // coding
  return *this;
}

void SimpleString::ReplaceAll(const char* target, const char* replacement) {
  (void)target;  // used to silence compiler warnings; remove when you begin
                 // coding
  (void)replacement;  // used to silence compiler warnings; remove when you
                      // begin coding
}
