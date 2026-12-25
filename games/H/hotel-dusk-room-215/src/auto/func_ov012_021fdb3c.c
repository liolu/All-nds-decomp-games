#include "m2c.h"

s32 func_ov012_021fdb3c(s32 arg0) {
    u8 *p;
    s16 i;
    s16 n;
    s32 flag;
    p = (u8 *) arg0;
    if (p[0x795] != 0 && p[0x7C9] != 0 && p[0x7FD] != 0) {
        return 1;
    }
    n    = M2C_FIELD(arg0, s16 *, 0xE30);
    flag = 1;
    i    = 0;
    if (n > 0) {
        do {
            flag = (flag & p[0xECD]) ? 1 : 0;
            p += 0x34;
            i += 1;
        } while (n > i);
    }
    return flag;
}
