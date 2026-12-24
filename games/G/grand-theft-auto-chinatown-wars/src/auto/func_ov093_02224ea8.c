/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_02001c34();
void func_02001c54();
void func_020b01d8();
void func_ov093_02224118();
void func_ov093_02224ea8(void *arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC4) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x7C, spC);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x32;
    M2C_FIELD(arg0, s8 *, 0x98)  = 0;
    M2C_FIELD(arg0, s8 *, 0x99)  = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    func_020b01d8(arg0 + 0xC8, arg2);
    func_ov093_02224118(arg0, 1);
}
