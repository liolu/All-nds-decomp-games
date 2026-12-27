#include "m2c.h"

void *func_02037094();                              /* extern */

void *func_020370c0(void) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_02037094();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 8);
    if ((temp_r1 != 0) && (temp_r1 != 1)) {
        return NULL;
    }
    return temp_r0 + 0x20 + (M2C_FIELD(temp_r0, s32 *, 4) * 0x10);
}
