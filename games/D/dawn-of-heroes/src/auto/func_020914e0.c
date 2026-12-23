/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020914e0(void *arg0, s32 arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0);
    if (arg1 < 0) {
        if ((temp_r2 & 0xC0) == 0x80) {
            M2C_FIELD(arg0, u16 *, 0) = (u16) ((temp_r2 & ~0xC0) | 0xC0);
        }
        M2C_FIELD(arg0, s16 *, 4) = (s16) (0 - arg1);
        return;
    }
    if ((0xC0 & temp_r2) == 0xC0) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) ((temp_r2 & ~0xC0) | 0x80);
    }
    M2C_FIELD(arg0, s16 *, 4) = (s16) arg1;
}
