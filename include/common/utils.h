#pragma once
#include <cstdint>

inline uint8_t hexCharToByte(char c){
  return (c >= '0' && c <= '9') ? (c - '0') : (c >= 'A' && c <= 'F') ? (c - 'A' + 10) : (c - 'a' + 10);
}
inline uint8_t hexPairToByte(char h0, char h1){ return ((hexCharToByte(h0) << 4) | hexCharToByte(h1)); }


