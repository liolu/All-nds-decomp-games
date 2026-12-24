#include "m2c.h"

M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_0204c148;

void func_0207faa0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x54), 8, 8, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
