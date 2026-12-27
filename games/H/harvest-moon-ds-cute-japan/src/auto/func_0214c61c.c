/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214bca4();                            /* extern */
void *func_0214c538();                        /* extern */

void func_0214c61c(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        return;
    }
    do {
        temp_r0                      = func_0214c538(arg0);
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        func_0214bca4();
    } while (M2C_FIELD(arg0, s32 *, 0x7C) != 0);
}
