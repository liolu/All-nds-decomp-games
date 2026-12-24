/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02044370();
void func_02033b6c(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1F0);
    if (((u32) (temp_r4 << 0x12) >> 0x1F) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) ((0xFFFFBFFF & temp_r4) | ((u32) (arg1 << 0x1F) >> 0x11));
        return;
    }
    func_02044370((s32) arg0, arg1);
}
