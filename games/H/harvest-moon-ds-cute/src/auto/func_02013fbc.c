#include "m2c.h"

M2C_UNK func_0211b0b4(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_0211b464(s32, s32);                    /* extern */

void func_02013fbc(s32 arg0, void *arg1) {
    func_0211b464(arg1 + 4, arg0 + 0x14);
    func_0211b0b4(arg0 + 0x14, M2C_FIELD(arg1, u16 *, 0x806), 0);
}
