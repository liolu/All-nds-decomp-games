#include "m2c.h"

extern M2C_UNK data_0211148c;

void func_ov022_02201d40(void *arg0) {
    s32 t;

    t = M2C_FIELD(&data_0211148c, u16 *, 0xDC);
    if (t != 0) {
        t = t - 0x1000;
        if (t < -0x666) {
            M2C_FIELD(arg0, s32 *, 0x47C) = -0x5EC;
        } else {
            M2C_FIELD(arg0, s32 *, 0x47C) = t;
        }
        M2C_FIELD(arg0, s32 *, 0x480) = M2C_FIELD(arg0, s32 *, 0x47C);
        M2C_FIELD(arg0, s8 *, 0x478)  = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x47C) = 0x5C3;
        M2C_FIELD(arg0, s32 *, 0x480) = 0x5C3;
    }
    M2C_FIELD(arg0, s32 *, 0x468) = M2C_FIELD(arg0, s32 *, 0x47C);
}
