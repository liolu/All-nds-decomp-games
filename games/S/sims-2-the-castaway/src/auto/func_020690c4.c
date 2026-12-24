#include "m2c.h"

M2C_UNK func_02068628(void *, M2C_UNK);             /* extern */
M2C_UNK func_020690a0(void *, void *);              /* extern */
s32 func_02089308(M2C_UNK, s32);                    /* extern */

void func_020690c4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        func_02068628(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        if (arg2 <= 0) {
            func_020690a0(arg0, arg0 + 0x160);
            M2C_FIELD(arg0, s32 *, 0x168) = 0;
            M2C_FIELD(arg0, s32 *, 0x170) = 0;
        } else {
            func_020690a0(arg0, arg0 + 0x170);
            M2C_FIELD(arg0, s32 *, 0x170) = (s32) M2C_FIELD(arg0, s32 *, 0x160);
            M2C_FIELD(arg0, s32 *, 0x168) = 0x1000;
            M2C_FIELD(arg0, s32 *, 0x16C) = func_02089308(0x1000, arg2);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
        func_020690a0(arg0, arg0 + 0x170);
    }
    M2C_FIELD(arg0, s32 *, 0x160) = arg1;
}
