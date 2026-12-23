/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205c42c();                           /* extern */
s32 func_0205c558();                              /* extern */
M2C_UNK func_02060d9c();                            /* extern */
s32 func_02060e7c();                                /* extern */
s32 func_02060ea8();                                /* extern */

s32 func_0205dc74(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_0205c42c(1);
    temp_r0 = func_02060e7c();
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x15) == func_0205c558(M2C_FIELD(arg0, u8 *, 0xD0D))) {
            M2C_FIELD(temp_r4, s32 *, 0x10) = func_02060ea8();
        }
        func_02060d9c();
        if (temp_r0 != 0xB) {
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
            return 0xB;
        }
        return 0xF;
    }
    return 0xE;
}
