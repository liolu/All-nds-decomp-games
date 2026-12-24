/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a1984();
void func_02001970();
s32 func_ov099_0222563c();
s32 func_ov099_02225634();
s32 func_ov099_02224df4();
void func_02001ff8();
void func_ov099_02226ab0();
s32 func_02001960();
s32 func_ov099_0222337c();
s32 func_ov099_02226a14(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4;
    s32 sp0;
    s32 temp_r5;
    s32 var_r4;
    sp4 = -1;
    sp0 = arg2;
    func_020a1984(sp10);
    func_02001970(spC, 0x7A120000);
    var_r4 = 0;
    if (func_ov099_0222563c(arg0 + 0x2C) > 0) {
        do {
            if (func_ov099_02224df4(func_ov099_02225634(arg0 + 0x2C, var_r4)) != 0) {
                func_02001ff8(sp14, arg1);
                func_ov099_02226ab0(sp8, func_ov099_02225634(arg0 + 0x2C, var_r4), sp14);
                func_02001960(sp10, sp8);
                if (func_ov099_0222337c(sp10, spC) != 0) {
                    func_02001960(spC, sp10);
                    sp4 = var_r4;
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov099_0222563c(arg0 + 0x2C));
    }
    if (sp0 != 0) {
        func_02001960(sp0, spC);
    }
    return sp4;
}
