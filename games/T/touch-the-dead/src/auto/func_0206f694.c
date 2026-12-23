/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020707c8();           /* extern */
M2C_UNK func_02072764();                 /* extern */

void func_0206f694(void *arg0, s32 arg1) {
    s32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r4;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r1 = M2C_FIELD(arg0, void **, 0x10);
    temp_r2 = M2C_FIELD(temp_r1, s32 *, 8);
    if (((s32) M2C_FIELD(temp_r1, s32 *, 4) < (s32) ((s32) (temp_r2 + ((u32) (temp_r2 >> 1) >> 0x1E)) >> 2)) &&
        (temp_r2 > 0x40)) {
        func_02072764(arg0, (s32) (temp_r2 + ((u32) temp_r2 >> 0x1F)) >> 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_r2_2 = M2C_FIELD(temp_r1_2, u32 *, 0x1C);
    if (temp_r2_2 > 0x40U) {
        temp_r4 = temp_r2_2 >> 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x18) =
            func_020707c8(arg0, M2C_FIELD(temp_r1_2, s32 *, 0x18), temp_r2_2, temp_r4);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u32 *, 0x1C) = temp_r4;
    }
    temp_r1_3                         = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_r1_3, s32 *, 0x20) = (s32) ((M2C_FIELD(temp_r1_3, s32 *, 0x24) * 2) - arg1);
}
