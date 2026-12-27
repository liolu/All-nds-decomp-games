#include "m2c.h"
s32 func_020a40d4(s32);
s32 func_020a4090(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 0x8C; i++) {
        if (func_020a40d4(i) != 0) {
            n++;
        }
    }
    return n >= 0x86;
}
