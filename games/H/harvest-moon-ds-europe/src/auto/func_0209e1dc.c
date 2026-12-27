#include "m2c.h"
s32 func_0209e198(s32);
s32 func_0209e1dc(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x8C; i++) {
        if (func_0209e198(i) != 0) {
            n++;
        }
    }
    return n >= 0x86;
}
