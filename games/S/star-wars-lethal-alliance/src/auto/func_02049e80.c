#include "m2c.h"

M2C_UNK func_02062148();                    /* extern */
M2C_UNK func_0207ab28();                            /* extern */

void func_02049e80(void *arg0, M2C_UNK arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x28);
    if (temp_r0 == 1) {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x24) - 1;
        M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
        func_02062148(0x0400006C, 0 - temp_r1);
        func_02062148(0x0400106C, 0 - M2C_FIELD(arg0, s32 *, 0x24));
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            M2C_FIELD(arg0, u8 *, 0x28) = 0U;
        }
    } else if (temp_r0 == 2) {
        temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x24) + 1;
        M2C_FIELD(arg0, s32 *, 0x24) = temp_r1_2;
        func_02062148(0x0400006C, 0 - temp_r1_2);
        func_02062148(0x0400106C, 0 - M2C_FIELD(arg0, s32 *, 0x24));
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0x10) {
            func_0207ab28();
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x10);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0_2, arg1);
}
