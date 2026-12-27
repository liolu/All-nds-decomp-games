#include "m2c.h"

void *func_02011dac();                              /* extern */

void func_0200ef6c(s32 arg0, void *arg1) {
    s32 temp_r0;
    s8 *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), s8 **, 0xC);
    temp_r0 = M2C_FIELD(func_02011dac(), s32 *, 8);
    if (temp_r0 & 0x80) {
        *temp_r4 = 1;
        return;
    }
    if (temp_r0 & 0x40) {
        *temp_r4 = 0;
    }
}
