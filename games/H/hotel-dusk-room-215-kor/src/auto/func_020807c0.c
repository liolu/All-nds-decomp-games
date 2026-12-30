#include "m2c.h"

M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_0204ca44;

void func_020807c0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x54), 8, 8, &func_0204ca44);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
