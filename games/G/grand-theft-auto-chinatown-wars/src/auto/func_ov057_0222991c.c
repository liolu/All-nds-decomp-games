/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov057_02226230();
s32 func_ov057_02225e38();
void func_ov057_022258ac();
void func_01fff558();
void func_020a75c0();
void func_02002a58();
void func_02016c68();
extern M2C_UNK data_ov057_0222a9d8;
void func_ov057_0222991c(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;
    s32 new_var;
    sp0     = arg0;
    var_r5  = 0;
    new_var = (s32) sp4;
    temp_r4 = arg0 + 0x24;
    do {
        if (func_ov057_02225e38(func_ov057_02226230(temp_r4, var_r5)) != 0) {
            func_ov057_022258ac((s32) spC, func_ov057_02226230(temp_r4, var_r5) + 0x1C);
            func_01fff558(new_var, sp0, *((PAIR8 *) (&data_ov057_0222a9d8)));
            func_020a75c0((s32) spC, new_var);
            func_02002a58(new_var);
            func_02016c68((s32) spC);
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
