/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov093_022220c8();
s32 func_ov093_022221bc();
void func_ov093_022222c8();
void func_ov093_02222260(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C0) > 0) {
        var_r4 = 8;
        do {
            temp_r1 = M2C_FIELD((void *) func_ov093_022220c8(arg0 + 0x13C, var_r4), s32 *, 0x10);
            if (temp_r1 != -1) {
                func_ov093_022222c8(func_ov093_022221bc(arg0 + 0x1C, temp_r1));
                M2C_FIELD((void *) func_ov093_022220c8(arg0 + 0x13C, var_r4), s32 *, 0x10) = -1;
                if (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x4C4)) {
                    M2C_FIELD(arg0, s32 *, 0x4C4) = var_r4;
                }
                M2C_FIELD(arg0, s32 *, 0x4C0) -= 1;
            }
            var_r4 += 1;
        } while (var_r4 < 0x2D);
    }
}
