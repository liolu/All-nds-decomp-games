#include "m2c.h"

s32 func_02094f28(void *);                          /* extern */
s32 func_02094f78();                                /* extern */
M2C_UNK func_02099804();                            /* extern */

void func_02094eac(void *arg0) {
    if (func_02094f78() != 0) {
        return;
    }
    if (func_02094f28(arg0) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) & 8) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02099804();
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02099804();
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
}
