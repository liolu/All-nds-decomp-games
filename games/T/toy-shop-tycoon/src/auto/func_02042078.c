/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201f2c0();                            /* extern */
M2C_UNK func_0203460c();                         /* extern */

void *func_02042078(void *arg0, s32 arg1) {
    func_0201f2c0();
    func_0203460c(arg0 + 0x1C);
    func_0203460c(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x48)  = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x68)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return arg0;
}
