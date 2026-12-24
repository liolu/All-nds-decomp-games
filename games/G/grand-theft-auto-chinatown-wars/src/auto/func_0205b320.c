/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02053838();
void func_0205df1c();
void func_0205b320(void *arg0) {
    s32 sp1C[5];
    s32 sp8[5];
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if ((temp_r0 != NULL) && (temp_r4 = M2C_FIELD(temp_r0, s32 *, 0xF4), (temp_r4 != 0))) {
        temp_r0_2 = func_02053838(temp_r4, 1);
        if (temp_r0_2 != 0) {
            func_0205df1c((s32) sp1C, temp_r4, 0, 0, /* extra? */ 0, /* extra? */ 0);
            (*(s32 *) sp1C) = 0xB;
            ((M2C_UNK (*)(s32 *)) temp_r0_2)(sp1C);
            return;
        }
        temp_r0_3 = func_02053838(temp_r4, 0);
        if (temp_r0_3 != 0) {
            func_0205df1c((s32) sp8, temp_r4, 0, 0, /* extra? */ 0, /* extra? */ 0);
            (*(s32 *) sp8) = 0xB;
            ((M2C_UNK (*)(s32 *)) temp_r0_3)(sp8);
        }
    }
}
