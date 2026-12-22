#include "m2c.h"

M2C_UNK func_02004560();                            /* extern */
M2C_UNK func_02004594();            /* extern */
M2C_UNK func_02004600();                            /* extern */

void func_0206a784(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02004560();
    }
    func_02004594(arg0 + M2C_FIELD(arg0, s32 *, 0x38), (u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x10) >> 0xD,
                  M2C_FIELD(arg0, u16 *, 0x30) * 8);
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) (M2C_FIELD(arg0, u16 *, 0x32) | 1);
    if (arg1 == 0) {
        return;
    }
    func_02004600();
}
