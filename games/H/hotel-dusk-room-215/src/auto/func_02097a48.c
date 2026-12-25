#include "m2c.h"

s32 func_02097a48(s32 arg0, s32 arg1) {
    u8 *src;
    s16 i;

    src = (u8 *) arg1;
    i   = 0;
    while (1) {
        if (src[i] != M2C_FIELD(arg0 + i, u8 *, 0x44)) {
            return 0;
        }
        i = (s16) (i + 1);
        if (i >= 0x58) {
            return 1;
        }
    }
}
