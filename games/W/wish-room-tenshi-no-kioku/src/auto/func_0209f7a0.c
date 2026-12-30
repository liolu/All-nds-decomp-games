#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_0208f8f0();                      /* extern */
M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK func_0207f0b0;
extern M2C_UNK func_0207f0f8;
extern M2C_UNK func_0209f850;
extern M2C_UNK func_0209f860;

void *func_0209f7a0(void *arg0) {
    func_020dbcac(arg0, 6, 0x68, &func_0207f0b0, &func_0207f0f8);
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    func_020dbcac(arg0 + 0x2B0, 0x400, 0xC, &func_0209f850, &func_0209f860);
    func_01ff9878(arg0 + 0x32B0);
    func_0208f8f0(arg0 + 0x33C0);
    func_01ff9878(arg0 + 0x34AC);
    func_01ff9878(arg0 + 0x35BC);
    return arg0;
}
