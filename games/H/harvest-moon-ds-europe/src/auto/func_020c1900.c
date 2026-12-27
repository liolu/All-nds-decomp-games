#include "m2c.h"

M2C_UNK func_020a6a74(s32 *);                       /* extern */
s32 func_020c1974();                                /* extern */
extern void *data_021c0e20;

void func_020c1900(s8 arg0, s8 arg1) {
    s32 sp0;

    if (func_020c1974() != 0) {
        return;
    }
    if ((u32) (arg0 - 8) <= 1U) {
        func_020a6a74(&sp0);
        M2C_FIELD(data_021c0e20, s32 *, 0x7840) = sp0;
    }
    M2C_FIELD(data_021c0e20, s8 *, 0x783d) = arg0;
    M2C_FIELD(data_021c0e20, s8 *, 0x783e) = arg1;
    M2C_FIELD(data_021c0e20, s8 *, 0x783c) = -1;
}
