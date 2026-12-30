#include "m2c.h"

s32 strtol10(u8 *text, u8 **outEnd) {
    s32 value;
    u8 *ptr;
    u8 digit;

    ptr     = text;
    *outEnd = ptr;
    value   = 0;
loop_1:
    digit = *ptr - 0x30;
    if ((u32) digit <= 9U) {
        value = (0xA * value) + digit;
        ptr += 1;
        *outEnd = ptr;
        goto loop_1;
    }
    return value;
}
