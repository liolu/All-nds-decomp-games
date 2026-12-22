#include "m2c.h"

void func_02032c78(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                           = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r0, s16 *, 0x1690) = -1;
    M2C_FIELD(temp_r0, s16 *, 0x1692) = -1;
}
