/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02037f8c(void *arg0) {
    s32 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 **, 0x154);
    if (temp_r3 != NULL) {
        *temp_r3                       = 0;
        M2C_FIELD(arg0, s32 **, 0x154) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) & ~1);
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) & ~4);
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, s32 *, 0x118) & ~2);
}
