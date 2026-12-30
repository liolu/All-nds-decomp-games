#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020911bc();                      /* extern */
M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK func_0207f980;
extern M2C_UNK func_0207f9c8;
extern M2C_UNK func_020a12f4;
extern M2C_UNK func_020a1304;

void *func_020a1244(void *arg0) {
    func_020dbe14(arg0, 6, 0x68, &func_0207f980, &func_0207f9c8);
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    func_020dbe14(arg0 + 0x2B0, 0x400, 0xC, &func_020a12f4, &func_020a1304);
    func_01ff9878(arg0 + 0x32B0);
    func_020911bc(arg0 + 0x33C0);
    func_01ff9878(arg0 + 0x34AC);
    func_01ff9878(arg0 + 0x35BC);
    return arg0;
}
