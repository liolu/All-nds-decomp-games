/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205f0a4(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < temp_r2) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x28);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) < temp_r2_2) {
        M2C_FIELD(arg0, s32 *, 8) = temp_r2_2;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2C);
    if ((s32) (M2C_FIELD(arg0, s32 *, 4) + 0x100) > temp_r3) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r3 - 0x100);
    }
    temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x30);
    if ((s32) (M2C_FIELD(arg0, s32 *, 8) + 0xC0) > temp_r2_3) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r2_3 - 0xC0);
    }
}
