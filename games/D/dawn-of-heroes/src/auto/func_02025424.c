/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02025424(void *arg0) {
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x10);
    if (temp_r0 != 0) {
        temp_r2 = M2C_FIELD(arg0, u32 *, 0x14);
        if (temp_r2 != 0) {
            M2C_FIELD(arg0, s16 *, 0) = M2C_FIELD(arg0, s16(**)(s16, s16, s16, s16), 0x18)(
                (s16) temp_r0, M2C_FIELD(arg0, s16 *, 6), (s16) temp_r2, M2C_FIELD(arg0, s16 *, 2));
        }
        temp_r1 = M2C_FIELD(arg0, u32 *, 0x10);
        if (temp_r1 >= (u32) M2C_FIELD(arg0, u32 *, 0x14)) {
            M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 4);
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                M2C_FIELD(arg0, u32 *, 0x10) = 1U;
                return;
            }
            M2C_FIELD(arg0, u32 *, 0x10) = 0U;
            M2C_FIELD(arg0, u32 *, 0x14) = 0U;
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_r1 + 1);
    }
}
