#include "m2c.h"

M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_0204ca44;

void *func_0207f9c8(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x54), 8, 8, &func_0204ca44);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return arg0;
}
