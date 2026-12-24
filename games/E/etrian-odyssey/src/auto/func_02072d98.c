#include "m2c.h"

M2C_UNK func_0203d5e4(M2C_UNK);                     /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
M2C_UNK func_0207e848();                            /* extern */

void func_02072d98(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 8) + 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
    if (temp_r1 == M2C_FIELD(arg0, s32 *, 0xC)) {
        func_0207e848();
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg0, s32 *, 0x10)) {
        func_0203d5e4(0xA);
        M2C_FIELD(arg0, s32 *, 0x10) = -1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x10) < 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0)) {
        func_02059958(arg0);
    }
}
