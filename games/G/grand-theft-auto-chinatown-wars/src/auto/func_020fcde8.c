/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fcf5c();                 /* extern */
M2C_UNK func_02136d48();            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_02087308;
extern M2C_UNK func_0209215c;
extern M2C_UNK func_020fce9c;
extern M2C_UNK func_020fcecc;

void *func_020fcde8(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = arg2;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s8 *, 8)     = 0;
    M2C_FIELD(arg0, s8 *, 9)     = 0;
    M2C_FIELD(arg0, s8 *, 0xA)   = 0;
    M2C_FIELD(arg0, s8 *, 0xB)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE)   = 0;
    M2C_FIELD(arg0, s8 *, 0xF)   = 0;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1E)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 1;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    func_02148adc(arg0 + 0x78, 0x1E, 0xC, &func_020fce9c, &func_020fcecc);
    func_02148adc(arg0 + 0x1E0, 0xA, 4, &func_0209215c, &func_02087308);
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)   = arg3;
    func_02136d48(0, arg0 + 0x44, 0x2C);
    func_020fcf5c(arg0, arg1);
    return arg0;
}
