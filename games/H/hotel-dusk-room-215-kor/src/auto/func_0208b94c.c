#include "m2c.h"

s32 func_0208b94c(void *self, s32 lead, s32 trail) {
    s32 code  = ((lead << 8) & 0xFF00) | (trail & 0xFF);
    s32 index = code - 0x8100;

    code -= 0x8000;
    index += 0x60;
    if (code > 0xBC8u) {
        index = 4;
    } else if (code >= 0xBC8u - 0x19) {
        index += 0x11;
    } else if (code >= 0xBC8u - 0x3A) {
        index += 2;
    }
    return index * 0x12;
}
