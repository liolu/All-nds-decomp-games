/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov096_02224100();
s32 func_ov096_02223a00();
void func_ov096_02223a0c();
s32 func_020a6f30();
void func_02016c68();
void func_01fff558();
void func_020a75c0();
void func_02002a58();
extern M2C_UNK data_ov096_02227e90;
void func_ov096_022275a4(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r7;
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    s32(*new_var)[2];
    sp0     = arg0;
    var_r5  = 0;
    new_var = &sp14;
    do {
        var_r6 = (var_r7 = 0);
        if (func_ov096_02223a00(func_ov096_02224100(arg0 + 0x3C, var_r5) + 0x1C) != 0) {
            func_ov096_02223a0c((s32) sp14, func_ov096_02224100(arg0 + 0x3C, var_r5) + 0x1C);
            var_r7 = 1;
            if (func_020a6f30((s32) sp14) != 0) {
                var_r6 = 1;
            }
        }
        if (var_r7 != 0) {
            func_02016c68((s32) (*new_var));
        }
        if (var_r6 != 0) {
            func_ov096_02223a0c((s32) spC, func_ov096_02224100(arg0 + 0x3C, var_r5) + 0x1C);
            func_01fff558((s32) sp4, sp0, *((PAIR8 *) (&data_ov096_02227e90)));
            func_020a75c0((s32) spC, (s32) sp4);
            func_02002a58((s32) sp4);
            func_02016c68((s32) spC);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
