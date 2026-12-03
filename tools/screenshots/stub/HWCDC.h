// esp32-s3-ws4-caravan-mini v1.0
#pragma once
#include <Arduino.h>
class HWCDC : public Stream { public: void begin(unsigned long); operator bool() const; };
