/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b7218();                            /* extern */
void *func_020b79d8();                        /* extern */

void func_020b7abc(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        return;
    }
    do {
        temp_r0                      = func_020b79d8(arg0);
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        func_020b7218();
    } while (M2C_FIELD(arg0, s32 *, 0x7C) != 0);
}
