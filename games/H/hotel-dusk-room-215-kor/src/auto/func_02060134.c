#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_0204ca44;

void *func_02060134(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x48), 8, 8, &func_0204ca44);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x3C), 8, 8, &func_0204ca44);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_02004f08(arg0);
    return arg0;
}
