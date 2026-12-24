/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0201cc38(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    void *temp_lr;

    var_r3 = 0;
    if (arg1 == -1) {
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    } else {
        temp_lr                      = arg0 + (arg1 * 8);
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(temp_lr, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(temp_lr, s32 *, 0x20);
        if ((arg1 == 0) && (M2C_FIELD(arg0, s32 *, 0xC) == M2C_FIELD(arg0, s32 *, 0x14)) &&
            (M2C_FIELD(arg0, s32 *, 0x10) == M2C_FIELD(arg0, s32 *, 0x18))) {
            var_r3 = 1;
        }
    }
    if (arg1 != 1) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & ~0x10000000);
    }
    if (var_r3 == 1) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80000000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) & ~0x80000000);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x2000);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    if (M2C_FIELD(arg0, s32 *, 0) & 0x01000000) {
        if (arg2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
        }
        return;
    }
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0xF;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
}
