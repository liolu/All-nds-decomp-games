/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212f9d0(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r4_2;
    u16 temp_r4;
    void *temp_r2;

    temp_r4 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_r2 = arg1 + temp_r4;
    temp_r1 = *(s32 *) ((s8 *) arg1 + temp_r4);
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    } else {
        M2C_FIELD((temp_r1 + temp_r4), s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    }
    temp_r4_2 = M2C_FIELD(temp_r2, s32 *, 4);
    if (temp_r4_2 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 0);
    } else {
        *(s32 *) ((s8 *) temp_r4_2 + M2C_FIELD(arg0, u16 *, 0xA)) = M2C_FIELD(temp_r2, s32 *, 0);
    }
    M2C_FIELD(temp_r2, s32 *, 0) = 0;
    M2C_FIELD(temp_r2, s32 *, 4) = 0;
    M2C_FIELD(arg0, u16 *, 8)    = (u16) (M2C_FIELD(arg0, u16 *, 8) - 1);
}
