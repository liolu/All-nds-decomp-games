/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111bd8();
s32 func_02110b90();
s32 func_02110b94();
s32 func_0211df0c();
s32 func_0211df10();
void func_02111e84(s32 arg0, s32 arg1) {
    void *temp_r0_3;
    void *temp_r0;
    s32 var_r5;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0_2;
    s32 sp0;
    s32 sp4;

    sp0       = arg0;
    sp4       = arg1;
    temp_r0   = (void *) func_02111bd8();
    temp_r0_2 = func_02110b90(M2C_FIELD(temp_r0, s32 *, 8));
    var_r5    = 0;
    if (temp_r0_2 > 0) {
    loop_1:
        temp_r0_3 = (void *) func_02110b94(M2C_FIELD(temp_r0, s32 *, 8), var_r5);
        if (M2C_FIELD(temp_r0_3, M2C_UNK(**)(s32, s32, s32, s32), 0x30) != NULL) {
            temp_r4 = func_0211df0c(sp0);
            M2C_FIELD(temp_r0_3, M2C_UNK(**)(s32, s32, s32, s32), 0x30)(temp_r4, func_0211df10(sp0), sp4,
                                                                        M2C_FIELD(temp_r0_3, s32 *, 0x38));
            return;
        }
        var_r5 += 1;
        if (var_r5 >= temp_r0_2) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    if (M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32, s32, s32), 0x18) != NULL) {
        temp_r5 = func_0211df0c(sp0);
        M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32, s32, s32), 0x18)(temp_r5, func_0211df10(sp0), sp4,
                                                                  M2C_FIELD(temp_r0, s32 *, 0x2C));
    }
}
