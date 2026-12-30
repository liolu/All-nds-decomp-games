#include "m2c.h"

M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_020904a8;

void *func_020904ac(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x18), 8, 8, &func_020904a8);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xC), 8, 8, &func_020904a8);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_020904a8);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
