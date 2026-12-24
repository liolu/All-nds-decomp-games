/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200be2c();
s32 func_ov162_02235b28(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r7;
    s32 temp_r1;
    void *temp_r0;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0xC8);
    if (temp_r0 != NULL) {
        temp_r7 = M2C_FIELD(temp_r0, s16 *, 0x18);
        if ((arg1 >= (s32) temp_r7) && (arg1 <= (s32) (temp_r7 + func_0200be2c((s32) temp_r0)))) {
            temp_r2 = M2C_FIELD(arg0, void **, 0xC8);
            temp_r1 = M2C_FIELD(temp_r2, s16 *, 0x1A) - 0x100;
            if ((arg2 >= temp_r1) && (arg2 <= (s32) (temp_r1 + M2C_FIELD(temp_r2, u8 *, 0x15)))) {
                return 1;
            }
        }
    }
    return 0;
}
