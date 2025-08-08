#include "common/status.h"
#include "common/utils.h"
#include "Msgs.hpp"
#include "Encoder.hpp"
#include "Decoder.hpp"
#include "Handler.hpp"
#include <cassert>
#include <vector>
#include <string>

using NoopHandler = DefaultHandler;

int main(){
  // golden LoginRequest (hex string bytes)
  std::string hex = "BABA3D0037"; // header bytes (short)
  // pad to even length
  if (hex.size() % 2) hex.push_back('0');
  std::vector<char> chars(hex.begin(), hex.end());

  Status st;
  Decoder<NoopHandler> dec;
  dec.decode(chars, st);
  assert(st.getStatus() == StatusEnum::COMPLETE || st.getStatus() == StatusEnum::NEED_MORE_DATA);

  st.reset();
  std::vector<char> out(hex.size()/2);
  st.updateNextStart(out.data());
  Encoder<NoopHandler> enc;
  enc.encode(out, dec.getLoginRequest(), st);
  assert(st.getStatus() == StatusEnum::COMPLETE || st.getStatus() == StatusEnum::BUFFER_OVERFLOW);
  return 0;
}


