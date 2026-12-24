/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
s32 func_ov160_02236398(void *arg0) {
    u8 temp_r2;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, void **, 0xD8) != NULL) {
        temp_r2                      = M2C_FIELD(arg0, u8 *, 0x2A8);
        M2C_FIELD(arg0, u8 *, 0x2A8) = (u8) (temp_r2 + 1);
        if ((u32) temp_r2 >= 2U) {
            M2C_FIELD(arg0, u8 *, 0x2A8) = 0U;
            temp_r0                      = M2C_FIELD(arg0, void **, 0xD8);
            func_0200c408((s32) temp_r0, 0xEA, M2C_FIELD(temp_r0, s16 *, 0x1A) + 1);
            temp_r0_2 = M2C_FIELD(arg0, void **, 0xD8);
            if ((s32) M2C_FIELD(temp_r0_2, s16 *, 0x1A) >= 0x123) {
                func_0200c408((s32) temp_r0_2, 0xEA, 0x123);
                return 1;
            }
        }
    }
    return 0;
}
