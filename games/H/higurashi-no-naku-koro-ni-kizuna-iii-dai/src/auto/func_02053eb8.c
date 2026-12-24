#include "m2c.h"

void func_02053eb8(void *arg0) {
    M2C_UNK (*temp_r1)(s32);
    s32 (*temp_r1_2)(s32);
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x8F4) = 1;
    var_r5                        = 0;
loop_1:
    if ((M2C_FIELD(arg0, s32 *, 0x8FC) == 0) && (var_r5 == 0)) {
        temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 8);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(arg0, s32 *, 0xC));
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x8FC) == 0) {
        temp_r1_2 = M2C_FIELD(arg0, s32(**)(s32), 0);
        if (temp_r1_2 != NULL) {
            var_r5 = temp_r1_2(M2C_FIELD(arg0, s32 *, 4));
        }
        goto loop_1;
    }
    M2C_FIELD(arg0, s32 *, 0x8F8) = 1;
}
