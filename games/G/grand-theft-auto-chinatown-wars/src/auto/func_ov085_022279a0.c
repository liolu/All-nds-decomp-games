/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b785c();
void func_02002008();
void func_02001970();
void func_02001c34();
s32 func_ov085_02221084();
void func_020a6e68();
void func_02001c54();
void func_ov085_022279a0(s32 arg0, s32 arg1) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r5;

    func_020b785c(arg0 + 0x1C, arg1);
    var_r5                        = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    sp0                           = arg0;
    M2C_FIELD(arg0, s8 *, 0x1C0)  = 0;
    sp0                           = arg0 + 0x24;
    temp_r4                       = arg0 + 0x1C;
    do {
        func_02002008((s32) sp10, 0x18);
        func_02002008((s32) sp18, 0);
        func_02001970((s32) sp14, -0x4800);
        func_02001c34((s32) sp34, (s32) sp18, (s32) sp14, (s32) sp10);
        temp_r6 = func_ov085_02221084(sp0, var_r5);
        func_020a6e68((s32) sp40, temp_r4, (s32) sp34);
        func_02001c54(temp_r6, (s32) sp40);
        func_02002008((s32) sp4, 0);
        func_02002008((s32) spC, 0);
        func_02001970((s32) sp8, -0x4000);
        func_02001c34((s32) sp1C, (s32) spC, (s32) sp8, (s32) sp4);
        temp_r6_2 = func_ov085_02221084(arg0 + 0xE4, var_r5);
        func_020a6e68((s32) sp28, temp_r4, (s32) sp1C);
        func_02001c54(temp_r6_2, (s32) sp28);
        var_r5 += 1;
    } while (var_r5 < 0x10);
}
