/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02024360(s32 *arg0, void *arg1) {
    s32 *var_r1;
    u32 temp_r2;

    temp_r2 = (u32) (M2C_FIELD(arg1, u8 *, 0x48) << 0x1E) >> 0x1E;
    switch (temp_r2) {
        case 0:
        case 2:
            *arg0 = M2C_FIELD(arg1, s32 *, 0x3C);
            return;
        case 1:
        case 3:
            if ((s32) M2C_FIELD(arg1, s32 *, 0x40) < (s32) M2C_FIELD(arg1, s32 *, 0x3C)) {
                var_r1 = arg1 + 0x3C;
            } else {
                var_r1 = arg1 + 0x40;
            }
            *arg0 = *var_r1;
            return;
        default:
            *arg0 = 0;
            return;
    }
}
