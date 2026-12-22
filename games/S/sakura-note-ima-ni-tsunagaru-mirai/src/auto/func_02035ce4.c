#include "m2c.h"

M2C_UNK func_020357e8(); /* extern */

void func_02035ce4(void *arg0) {
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x1DF4) - 1) > 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1DA0) == 0) {
        return;
    }
    func_020357e8(arg0, arg0 + 0x1DCC, 0x1000, 0, 0x400);
    func_020357e8(arg0, arg0 + 0x1DE0, 0x1000, 0, 0x400);
    M2C_FIELD(arg0, s32 *, 0x1D9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D9C) | 4);
}
