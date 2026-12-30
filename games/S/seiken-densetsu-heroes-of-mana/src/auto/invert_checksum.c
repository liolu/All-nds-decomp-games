#include "m2c.h"

s32 invert_checksum(s32 sum) {
    u16 result;

    result = sum ^ 0xFFFF;
    if (result == 0) {
        result = 0xFFFF;
    }
    return (s32) result;
}
