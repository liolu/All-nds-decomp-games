/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov078_02227a0c();
s32 func_ov078_0222795c();
s32 func_020a74d8();
void func_020a72ac();
void func_ov078_02227c94(void *arg0) {
    M2C_UNK sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r6;
    void *temp_r7;

    if (func_ov078_02227a0c(arg0 + 0x4C) >= 6) {
        var_r6 = 6;
        if (func_ov078_02227a0c(arg0 + 0x4C) > 6) {
            sp0     = arg0;
            sp0     = arg0 + 0x1C;
            temp_r7 = arg0 + 0x4C;
            do {
                temp_r4 = M2C_FIELD((void *) func_ov078_0222795c((s32) temp_r7, var_r6), s32 *, 0x24);
                if (temp_r4 != -1) {
                    temp_r0 = temp_r4 * 8;
                    sp4     = temp_r0;
                    if (func_020a74d8((s32) (sp0 + temp_r0)) != 0) {
                        func_020a72ac((s32) (sp0 + sp4), 0);
                    }
                    if (temp_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x230)) {
                        M2C_FIELD(arg0, s32 *, 0x230) = temp_r4;
                    }
                    M2C_FIELD((void *) func_ov078_0222795c((s32) temp_r7, var_r6), s32 *, 0x24) = -1;
                    M2C_FIELD(arg0, s32 *, 0x234) = (s32) (M2C_FIELD(arg0, s32 *, 0x234) - 1);
                }
                var_r6 += 1;
            } while (var_r6 < func_ov078_02227a0c((s32) temp_r7));
        }
    }
}
