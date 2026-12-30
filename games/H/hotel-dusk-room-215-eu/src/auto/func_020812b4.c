#include "m2c.h"

M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_0204cdb0;

void func_020812b4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x54), 8, 8, &func_0204cdb0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
