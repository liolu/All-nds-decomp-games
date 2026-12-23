/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008360();                      /* extern */
M2C_UNK func_0200e15c();               /* extern */
M2C_UNK func_0201a9a8();            /* extern */
M2C_UNK func_0201c46c();              /* extern */
M2C_UNK func_0202526c();                 /* extern */
M2C_UNK func_02026108();                 /* extern */
M2C_UNK func_0203b91c(void *, s32, s32, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
M2C_UNK func_02052ca4();                      /* extern */
M2C_UNK func_02053294();                      /* extern */
M2C_UNK func_02092ac8();                      /* extern */
extern s32 data_020a9238;
extern M2C_UNK data_020b2b24;
extern M2C_UNK data_020b2e20;
extern M2C_UNK data_020b2e6c;
extern s32 data_020b5ca4;
extern M2C_UNK func_02011e20;
extern M2C_UNK func_020532f0;
extern M2C_UNK func_02092cac;

void *func_0201c2a8(void *arg0, s32 arg1) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r4;

    func_0201a9a8(arg0, 1, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x590) = &data_020b2b24;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020b2e20;
    M2C_FIELD(arg0, M2C_UNK **, 0x590) = &data_020b2e6c;
    func_0201c46c(arg0 + 0x594, arg0);
    M2C_FIELD(arg0, s8 *, 0x5A8) = 0;
    M2C_FIELD(arg0, s8 *, 0x5A9) = 0;
    M2C_FIELD(arg0, s8 *, 0x5AA) = 0;
    M2C_FIELD(arg0, s8 *, 0x5AB) = 0;
    sp10                         = 0x19000;
    func_0200e15c(arg0 + 0x5AC, &sp10);
    spC = 0x1000;
    func_0200e15c(arg0 + 0x5B8, &spC);
    sp8 = 0x6000;
    func_0200e15c(arg0 + 0x5C4, &sp8);
    sp4 = 0x4000;
    func_0200e15c(arg0 + 0x5D0, &sp4);
    func_02052ca4(arg0 + 0x5DC);
    func_02092ac8(arg0 + 0x5FC);
    M2C_FIELD(arg0, s8 *, 0x638) = 0;
    M2C_FIELD(arg0, s8 *, 0x639) = 0;
    M2C_FIELD(arg0, s8 *, 0x63A) = 0;
    temp_r4                      = data_020a9238;
    func_02026108(arg0 + 0x63C, temp_r4);
    M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6EC) = 0;
    func_0202526c(arg0 + 0x6F8, 1);
    M2C_FIELD(arg0, s32 *, 0xC50) = 4;
    M2C_FIELD(arg0, s32 *, 0xC54) = 0;
    M2C_FIELD(arg0, s8 *, 0xC58)  = 0;
    func_0203b91c(arg0 + 0xC5C, 3, 0x20, func_02052ca4, &func_02011e20);
    func_0203b91c(arg0 + 0xCD0, 5, 0x30, func_02092ac8, &func_02092cac);
    func_02008360(arg0 + 0xDC8);
    M2C_FIELD(arg0, s32 *, 0xDD4) = (s32) data_020b5ca4;
    func_02092ac8(arg0 + 0xDD8);
    func_0203b91c(arg0 + 0xE08, 2, 0x4C, func_02053294, &func_020532f0);
    M2C_FIELD(arg0, s32 *, 0xEA0) = (s32) data_020b5ca4;
    M2C_FIELD(arg0, s32 *, 0xEA4) = (s32) data_020b5ca4;
    M2C_FIELD(arg0, s32 *, 0xEA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEAC) = 6;
    func_02026108(arg0 + 0xEB0, temp_r4);
    M2C_FIELD(arg0, s32 *, 0xF54) = 0;
    M2C_FIELD(arg0, s8 *, 0xF58)  = 0;
    func_02008360(arg0 + 0xF5C);
    M2C_FIELD(arg0, s8 *, 0xDC5) = 0;
    return arg0;
}
