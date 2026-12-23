/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_020389dc();                             /* extern */
s32 func_0205204c();                                /* extern */
M2C_UNK func_02056bf8(); /* extern */

s32 func_020380fc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 spC;
    void *temp_r4;

    spC     = arg3;
    sp10    = func_0205204c();
    temp_r4 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x14);
    if (temp_r4 != NULL) {
        func_02056bf8(sp10, func_020389dc(M2C_FIELD(arg0, s32 *, 4)), spC, arg1, arg2, M2C_FIELD(temp_r4, s32 *, 0x28),
                      M2C_FIELD(temp_r4, s32 *, 0x10));
        return 1;
    }
    return 0;
}
