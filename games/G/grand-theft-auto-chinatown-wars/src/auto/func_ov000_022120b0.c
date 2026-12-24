/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_02001c34();
void func_02001c54();
void func_020a5d94();
void func_ov000_022120b0(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x10, spC);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020a5d94(arg0, 0);
}
