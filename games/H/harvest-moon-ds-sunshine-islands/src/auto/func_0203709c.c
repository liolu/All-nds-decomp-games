#include "m2c.h"

void *func_02037094();                              /* extern */

void *func_0203709c(s32 arg0, u32 arg1) {
    void *temp_r0;

    temp_r0 = func_02037094();
    if (arg1 >= (u32) M2C_FIELD(temp_r0, u32 *, 4)) {
        return NULL;
    }
    return temp_r0 + 0x20 + (arg1 * 0x10);
}
