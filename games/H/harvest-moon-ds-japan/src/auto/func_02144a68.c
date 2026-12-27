/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021440f0();                            /* extern */
void *func_02144984();                        /* extern */

void func_02144a68(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        return;
    }
    do {
        temp_r0                      = func_02144984(arg0);
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        func_021440f0();
    } while (M2C_FIELD(arg0, s32 *, 0x7C) != 0);
}
