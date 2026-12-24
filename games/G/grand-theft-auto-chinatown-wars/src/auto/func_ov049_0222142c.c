/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov049_02221210();
void func_ov049_022212dc();
s32 func_020a74d8();
s32 func_020a6f30();
void func_02016c68();
void func_01fff558();
void func_020a75c0();
void func_02002a58();
extern M2C_UNK data_ov049_02222388;

void func_ov049_0222142c(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r7;
    s32 var_r6;

    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x24;
    do {
        func_ov049_022212dc((s32) sp1C, func_ov049_02221210(temp_r4, var_r5));
        var_r7 = 0;
        var_r6 = 0;
        if (func_020a74d8((s32) sp1C) != 0) {
            func_ov049_022212dc((s32) sp14, func_ov049_02221210(temp_r4, var_r5));
            var_r7 = 1;
            if (func_020a6f30((s32) sp14) != 0) {
                var_r6 = 1;
            }
        }
        if (var_r7 != 0) {
            func_02016c68((s32) sp14);
        }
        func_02016c68((s32) sp1C);
        if (var_r6 != 0) {
            func_ov049_022212dc((s32) spC, func_ov049_02221210(temp_r4, var_r5));
            func_01fff558((s32) sp4, sp0, *(PAIR8 *) (&data_ov049_02222388));
            func_020a75c0((s32) spC, (s32) sp4);
            func_02002a58((s32) sp4);
            func_02016c68((s32) spC);
        }
        var_r5 += 1;
    } while (var_r5 < 6);
}
