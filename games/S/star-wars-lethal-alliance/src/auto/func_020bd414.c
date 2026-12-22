#include "m2c.h"

M2C_UNK func_01ff9b40();                    /* extern */

void *func_020bd414(void *arg0, void *arg1) {
    func_01ff9b40();
    func_01ff9b40(arg0 + 0xC, arg1 + 0xC);
    func_01ff9b40(arg0 + 0x18, arg1 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    return arg0;
}
