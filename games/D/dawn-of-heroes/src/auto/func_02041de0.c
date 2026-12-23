/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02041de0(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) < temp_r3) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r3;
    }
    temp_r3_2 = M2C_FIELD(arg1, s32 *, 4);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < temp_r3_2) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r3_2;
    }
    temp_r3_3 = M2C_FIELD(arg1, s32 *, 8);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > temp_r3_3) {
        M2C_FIELD(arg0, s32 *, 8) = temp_r3_3;
    }
    temp_r2 = M2C_FIELD(arg1, s32 *, 0xC);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > temp_r2) {
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r2;
    }
}
