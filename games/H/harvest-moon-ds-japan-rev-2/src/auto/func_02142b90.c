/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142220();                            /* extern */
void *func_02142ab0();                        /* extern */

void func_02142b90(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        return;
    }
    do {
        temp_r0                      = func_02142ab0(arg0);
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        func_02142220();
    } while (M2C_FIELD(arg0, s32 *, 0x7C) != 0);
}
