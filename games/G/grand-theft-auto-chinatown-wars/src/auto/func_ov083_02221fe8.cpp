/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020b400c(...);
void func_ov083_022224b8(...);
void func_020a2660(...);
s32 func_020a15a0(...);
extern M2C_UNK data_021ec67c;

void func_ov083_02221fe8(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0xD9C) != 0) {
        var_r4 = (s32) (0);
        var_r5 = (s32) (arg0);
        do {
            if (M2C_FIELD(var_r5, s32 *, 0x6B8) == 0) {
                var_r0 = (s32) (1);
            } else {
                var_r0 = (s32) (0);
            }
            if (var_r0 == 0) {
                func_020b400c((s32) sp0, (s32) &data_021ec67c);
                func_ov083_022224b8((s32) sp8, arg0, (s32) sp0, var_r4);
                func_020a2660((s32) sp0);
                if (func_020a15a0((s32) sp8, arg0 + 0xDA0) != 0) {
                    if (M2C_FIELD(var_r5, s32 *, 0x6B8) == 3) {
                        M2C_FIELD(var_r5, s32 *, 0x6B8) = (s32) (1);
                    }
                } else if ((s32) M2C_FIELD(var_r5, s32 *, 0x6B8) < 3) {
                    M2C_FIELD(var_r5, s32 *, 0x6B8) = (s32) (3);
                }
            }
            var_r4 += 1;
            var_r5 += 0x38;
        } while (var_r4 < 0x20);
    }
}
}
