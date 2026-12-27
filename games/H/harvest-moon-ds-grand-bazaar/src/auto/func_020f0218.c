#include "m2c.h"

void *func_020ee198();                       /* extern */
s32 func_020ee34c();                              /* extern */
M2C_UNK func_020f4b1c();                            /* extern */
s32 func_020f4c7c();                                /* extern */
s32 func_020f4cbc();                                /* extern */

s32 func_020f0218(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_020ee198(1);
    temp_r0 = func_020f4c7c();
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x15) == func_020ee34c(M2C_FIELD(arg0, u8 *, 0xD0D))) {
            M2C_FIELD(temp_r4, s32 *, 0x10) = func_020f4cbc();
        }
        func_020f4b1c();
        if (temp_r0 == 0xB) {
            return 0xF;
        }
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
        return 0xB;
    }
    return 0xE;
}
