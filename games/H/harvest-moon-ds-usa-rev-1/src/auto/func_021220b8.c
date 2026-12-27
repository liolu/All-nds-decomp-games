#include "m2c.h"
extern u8 *data_021cba20;
s32 func_020c6dc0(s32);
s32 func_021220b8(void) {
    s32 n = 0;
    s32 i;
    if (data_021cba20[0x8e60] != 0) {
        return n;
    }
    for (i = 0; i < 0x35; i++) {
        if (func_020c6dc0(i + 0x654) != 0) {
            n++;
        }
    }
    return n;
}
