/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040850();            /* extern */
M2C_UNK func_020488dc();                 /* extern */

void func_02048888(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)     = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x300) = -1;
    M2C_FIELD(arg0, s32 *, 0x304) = -1;
    M2C_FIELD(arg0, s32 *, 0x308) = -1;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s8 *, 0x2F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2FC) = -1;
    M2C_FIELD(arg0, s32 *, 0x30C) = 0;
    func_02040850(arg0 + 0x10, 0, 0x9C);
    func_02040850(arg0 + 0xAC, 0, 0x240);
    func_020488dc(arg0, arg2);
}
