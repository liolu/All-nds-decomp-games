#include "m2c.h"

M2C_UNK func_020cb74c(M2C_UNK, M2C_UNK);            /* extern */
extern u16 data_021cba9c;
extern u16 data_021cbaa0;

void func_02063aa0(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    if ((s32) M2C_FIELD((arg0 + arg3), s8 *, 0x33A4) > 0xA) {
        return;
    }
    if ((s32) data_021cbaa0 < (s32) (arg1 - 0x10)) {
        return;
    }
    if ((s32) data_021cbaa0 > (s32) (arg1 + 0x10)) {
        return;
    }
    if ((s32) data_021cba9c < (s32) (arg2 - 0x18)) {
        return;
    }
    if ((s32) data_021cba9c > (s32) (arg2 + 0x18)) {
        return;
    }
    func_020cb74c(0x6D, 2);
    M2C_FIELD(arg0, s8 *, 0x33C1) = arg3;
}
