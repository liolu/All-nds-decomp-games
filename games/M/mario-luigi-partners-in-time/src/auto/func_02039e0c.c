/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039498();                            /* extern */
void *func_02039d28();                        /* extern */

void func_02039e0c(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        return;
    }
    do {
        temp_r0                      = func_02039d28(arg0);
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        func_02039498();
    } while (M2C_FIELD(arg0, s32 *, 0x7C) != 0);
}
