/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
s32 func_020b7be4(...);
void func_020a3818(...);
void func_ov060_02223510(...);
extern M2C_UNK data_ov060_022288a4;

void func_ov060_0222349c(s32 arg0) {
    s32 sp4[3];
    s32 sp0;
    s32 var_r4;
    M2C_UNK *var_r5;

    sp0 = (s32) (arg0);
    if ((M2C_FIELD(arg0, u8 *, 0xDC4) == 0) && (func_020a74d8(sp0 + 0xDF8) != 0) && (func_020a6f30(sp0 + 0xDF8) != 0) &&
        (func_020b7be4(sp0 + 0xDF8) < 0x32)) {
        var_r5 = (M2C_UNK *) (&data_ov060_022288a4);
        var_r4 = (s32) (0);
        do {
            func_020a3818((s32) sp4, (s32) var_r5);
            func_ov060_02223510(sp0 + 0x1C, (s32) sp4);
            var_r4 += 1;
            var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
        } while (var_r4 < 2);
        M2C_FIELD(sp0, s8 *, 0xDC4) = (s8) (1);
    }
}
}
