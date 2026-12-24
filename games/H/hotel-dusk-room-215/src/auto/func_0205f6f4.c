#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_0204c148;

void *func_0205f6f4(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x48), 8, 8, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x3C), 8, 8, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_02004f30(arg0);
    return arg0;
}
