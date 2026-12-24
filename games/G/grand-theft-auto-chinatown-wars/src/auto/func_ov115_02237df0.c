/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020caef0();
s32 func_02004b6c();
s32 func_02004b54();
s32 func_0205abf8();
s32 func_020b3120();
s32 func_02005174();
s32 func_02004a80();
s32 func_0205ba4c();
s32 func_02004e6c();
void func_02005598();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021eca10;
extern M2C_UNK data_021f1140;
extern M2C_UNK data_ov115_0223c5f0;

void func_ov115_02237df0(s32 arg0) {
    s32 sp30[5];
    s32 sp2C[1];
    s32 sp24[2];
    u32 sp20;
    M2C_UNK *var_r7;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    u32 temp_r0;

    if (M2C_FIELD(&data_021eca10, u8 *, 1) != 0) {
        return;
    }
    var_r7 = &data_021f1140;
    sp20   = 0;
loop_3:
    temp_r5 = M2C_FIELD(var_r7, s32 *, 0xFC);
    if (temp_r5 == 0x1D) {

    } else {
        temp_r4   = func_020caef0(temp_r5);
        temp_r4_2 = func_0205abf8(arg0 + 0x2C8, func_02004b54(func_02004b6c(), M2C_FIELD(temp_r4, s32 *, 0x28)), 0x0223B229, 0,
                                  /* extra? */ 0, /* extra? */ 0, /* extra? */ 0xEC, /* extra? */ 0xC, /* extra? */ 1,
                                  /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
        (*(s32 *) sp2C) = func_020b3120((s32) &data_021ebff0, temp_r5, 0);
        func_0205ba4c(temp_r4_2,
                      func_02004a80(func_02005174(), 0, (s32) sp2C, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0), 0, 0,
                      /* extra? */ 0x1F, /* extra? */ 1, /* extra? */ 0x10, /* extra? */ 0xF0, /* extra? */ 2);
        if (1 & *(s32 *) func_020caef0(temp_r5)) {
            func_0205abf8(arg0 + 0x2C8, func_02004b54(func_02004e6c(), 4), 0x0223B229, 0, /* extra? */ 0, /* extra? */ 0,
                          /* extra? */ 0xEC, /* extra? */ 0xC, /* extra? */ 1, /* extra? */ -1, /* extra? */ -1,
                          /* extra? */ 0);
        }
        (*(s32 **) sp24)          = sp30;
        M2C_FIELD(sp24, s32 *, 4) = 0xA;
        func_02005598((s32) &data_ov115_0223c5f0, (s32) sp24);
        func_0205abf8(arg0 + 0x2C8, (s32) sp30, 0x0223B229, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0xEC,
                      /* extra? */ 0xC, /* extra? */ 1, /* extra? */ -1, /* extra? */ -1, /* extra? */ 0);
    }
    var_r7  = (M2C_UNK *) ((s8 *) var_r7 + 4);
    temp_r0 = sp20 + 1;
    sp20    = temp_r0;
    if (temp_r0 < 4U) {
        goto loop_3;
    }
}
