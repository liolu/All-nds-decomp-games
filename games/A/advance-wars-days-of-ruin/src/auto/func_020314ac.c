#include "m2c.h"

void *func_0202f48c();                       /* extern */
s32 func_0202f5ac();                              /* extern */
M2C_UNK func_0203514c();                            /* extern */
s32 func_020352ac();                                /* extern */
s32 func_020352ec();                                /* extern */

s32 func_020314ac(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_0202f48c(1);
    temp_r0 = func_020352ac();
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x15) == func_0202f5ac(M2C_FIELD(arg0, u8 *, 0xD0D))) {
            M2C_FIELD(temp_r4, s32 *, 0x10) = func_020352ec();
        }
        func_0203514c();
        if (temp_r0 == 0xB) {
            return 0xF;
        }
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
        return 0xB;
    }
    return 0xE;
}
