/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();
void func_ov162_02235114(s32 *arg0, void **arg1, s32 arg2) {
    u32 temp_r2;

    temp_r2 = arg2 - 0xD;
    switch (temp_r2) {
        case 1:
        case 2:
            *arg0 = func_01ff897c(M2C_FIELD(*arg1, s16 *, 0x22) << 0xC, 0x100);
            return;
        case 0:
        case 3:
            *arg0 = func_01ff897c(M2C_FIELD(*arg1, s16 *, 0x20) << 0xC, 0x100);
            return;
        default:
            *arg0 = func_01ff897c(M2C_FIELD(*arg1, s16 *, 0x20) << 0xC, 0x100);
            return;
    }
}
