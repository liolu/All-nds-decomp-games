/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021332d0();
void func_0209389c(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s16 temp_r1;
    s16 temp_r2_3;
    void *temp_r2;
    void *temp_r2_2;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0x16) {
        temp_r2 = arg0 + 0x22;
        temp_r1 =
            (s16) func_021332d0(0 - M2C_FIELD(arg0, s16 *, 0x22), (s32) M2C_FIELD(temp_r2, s16 *, 2), (s32) temp_r2, arg3);
        M2C_FIELD(arg2, s8 *, 0x99)  = 1;
        M2C_FIELD(arg2, s16 *, 0x1C) = (s16) ((s16) (0 - temp_r1) - 0x4000);
        return;
    }
    temp_r2_2 = arg0 + 0x22;
    temp_r2_3 =
        (s16) func_021332d0(0 - M2C_FIELD(arg0, s16 *, 0x22), (s32) M2C_FIELD(temp_r2_2, s16 *, 2), (s32) temp_r2_2, arg3);
    M2C_FIELD(arg2, s8 *, 0x99)  = 1;
    M2C_FIELD(arg2, s16 *, 0x1C) = (s16) (0 - temp_r2_3);
}
