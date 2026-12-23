/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

void func_02085188(void *arg0) {
    s32 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 **, 0x14C);
    if (temp_r3 != NULL) {
        *temp_r3                       = 0;
        M2C_FIELD(arg0, s32 **, 0x14C) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, s32 *, 0x110) & ~1);
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, s32 *, 0x110) & ~4);
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, s32 *, 0x110) & ~2);
}
