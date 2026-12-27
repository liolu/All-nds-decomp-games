#include "m2c.h"
s32 func_02090bd8(s32);
s32 func_02090c1c(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x8C; i++) {
        if (func_02090bd8(i) != 0) {
            n++;
        }
    }
    return n >= 0x86;
}
