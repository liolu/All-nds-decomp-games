/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cba50();
void func_020cc47c();
void func_020cafb4(void *arg0, u32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r6;
    void **temp_r0_2;

    sp0 = arg2;
    if (arg1 <= 7U) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    temp_r0   = arg1 * 4;
    temp_r7   = arg0 + 0x14;
    sp4       = temp_r0;
    temp_r0_2 = *(s32 *) ((s8 *) temp_r7 + temp_r0);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        *(s32 *) ((s8 *) temp_r7 + sp4) = 0;
        if (((var_r6 != 0) && (arg1 == M2C_FIELD(arg0, u8 *, 0))) || ((var_r6 == 0) && (arg1 == M2C_FIELD(arg0, u8 *, 1)))) {
            M2C_FIELD(arg0, s8 *, 0x4A) = 1;
            if (sp0 != 0) {
                func_020cba50((s32) arg0, var_r6);
            }
        }
    }
    func_020cc47c((s32) arg0);
}
