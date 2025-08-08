#pragma once
#include "common/status.h"

struct DefaultHandler {
  void operator()(Status&){ /* no-op */ }
  template <typename T>
  void operator()(T&, Status&){ /* no-op */ }
};


