/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
s32 func_020a6f30();
M2C_UNK func_020a7600();
s32 func_ov101_022240d8();
s32 func_ov101_02224bb4();
M2C_UNK func_ov101_02225384();
s32 func_ov101_022264e0();
M2C_UNK func_ov101_022265c8();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c248;
void func_ov101_02226520(s32 arg0) {
    s32 sp10[2];
    s32 var_r7;
    s32 spC[1];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;
    s32 var_r6;
    s32 *new_var;
    new_var = spC;
    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        var_r6 = (var_r7 = 0);
        if (func_ov101_02224bb4(func_ov101_022264e0(temp_r4, var_r5) + 0x1C) != 0) {
            func_ov101_02225384(sp10, func_ov101_022264e0(temp_r4, var_r5) + 0x1C);
            var_r7 = 1;
            if (func_020a6f30(sp10) != 0) {
                var_r6 = 1;
            }
        }
        if (var_r7 != 0) {
            func_02016c68(sp10);
        }
        if (var_r6 != 0) {
            func_ov101_022264e0(temp_r4, var_r5);
            func_ov101_022265c8();
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    func_01fff558(sp4, sp0, *((PAIR8 *) (&data_ov101_0222c248)));
    temp_r4_2 = func_ov101_022240d8(sp0 + 0x2BC, 0);
    func_02001970(spC, 0x7D000);
    func_020a7600(&data_021ec67c, temp_r4_2, new_var, sp4);
    func_02002a58(sp4);
}
