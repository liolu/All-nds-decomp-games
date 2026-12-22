#include "m2c.h"

M2C_UNK func_01ff9dec();                    /* extern */

void *func_020cbf54(void *arg0, void *arg1) {
    func_01ff9dec();
    func_01ff9dec(arg0 + 0xC, arg1 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    return arg0;
}
