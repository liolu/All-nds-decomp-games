/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_ov022_0222836c();                /* extern */
extern M2C_UNK data_ov022_0222ab68;

void func_ov022_022282e4(void *arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02016cf0(arg0, &data_ov022_0222ab68);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    func_02002008(sp0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x54, spC);
    func_020b785c(arg0 + 0x70, arg2);
    M2C_FIELD(arg0, s32 *, 0x774) = -1;
    M2C_FIELD(arg0, s32 *, 0x778) = 0;
    M2C_FIELD(arg0, s8 *, 0xC2)   = 0;
    M2C_FIELD(arg0, s32 *, 0x77C) = 0;
    M2C_FIELD(arg0, s32 *, 0x780) = 0;
    M2C_FIELD(arg0, s32 *, 0x784) = 0;
    func_ov022_0222836c(arg0);
}
