/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02086ffc(void *arg0) {
    s32 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 **, 0x138);
    if (temp_r3 != NULL) {
        *temp_r3                       = 0;
        M2C_FIELD(arg0, s32 **, 0x138) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) & ~1);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) & ~4);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) & ~2);
}
