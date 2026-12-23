/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204eb90(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x18);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) < temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > temp_r2_2) {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    }
    temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) < temp_r2_3) {
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r2_3;
    }
    temp_r2_4 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) > temp_r2_4) {
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r2_4;
    }
}
