/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                      /* extern */
M2C_UNK func_0200e15c();               /* extern */
M2C_UNK func_02014920();                            /* extern */
M2C_UNK func_020150c0();                      /* extern */
extern M2C_UNK data_020b1a20;

void *func_02015048(void *arg0) {
    s32 sp0;

    func_02014920();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1a20;
    func_020150c0(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020019e4(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    sp0                          = 0;
    func_0200e15c(arg0 + 0x38, &sp0);
    M2C_FIELD(arg0, s32 *, 0x44)   = 0x32000;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0x333;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0x5000;
    M2C_FIELD(arg0, s8 *, 0x68)    = 0;
    M2C_FIELD(arg0, s8 *, 0x69)    = 0;
    M2C_FIELD(arg0, s8 *, 0x6A)    = 0;
    M2C_FIELD(arg0, s8 *, 0x6B)    = 0;
    M2C_FIELD(arg0, void **, 0x18) = arg0;
    return arg0;
}
