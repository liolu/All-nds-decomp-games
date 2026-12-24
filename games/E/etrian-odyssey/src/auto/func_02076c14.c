#include "m2c.h"

s32 func_02074f98(s32, M2C_UNK, M2C_UNK);           /* extern */

void func_02076c14(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4                        = func_02074f98(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x644), arg1, 0);
    temp_r0                        = func_02074f98(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x644), arg1, 1);
    M2C_FIELD(arg0, s32 *, 0x29EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x29EC) + (temp_r4 << 0xE));
    M2C_FIELD(arg0, s32 *, 0x29F4) = (s32) (M2C_FIELD(arg0, s32 *, 0x29F4) + (temp_r0 << 0xE));
}
