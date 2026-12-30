#include "m2c.h"

s32 memcmp(s32, s32, s32);
s32 readNvram(s32, s32, s32);

s32 verify(s32 data, s32 offset, s32 size, s32 buffer) {
    if (readNvram(offset, size, buffer) == 0) {
        return 0;
    }
    if (memcmp(data, buffer, size) == 0) {
        return 1;
    }
    return 0;
}
