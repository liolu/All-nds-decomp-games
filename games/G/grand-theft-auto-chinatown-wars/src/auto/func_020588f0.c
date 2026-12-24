/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020588a4();
s32 func_02053838();
void func_0205df1c();
void func_020588f0(void *arg0) {
    s32 sp8[5];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        temp_r0_2 = func_020588a4(temp_r0);
        if (temp_r0_2 != 0) {
            temp_r4 = func_02053838(temp_r0_2, 0);
            func_0205df1c((s32) sp8, temp_r0_2, 0, 0, /* extra? */ 0, /* extra? */ 0);
            ((M2C_UNK (*)(M2C_UNK *)) temp_r4)(sp8);
        }
    }
}
