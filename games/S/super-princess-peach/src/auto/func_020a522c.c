/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0206ad6c(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0206b6e8(s32, void *);                     /* extern */
s32 func_0206b710(s32, void *, M2C_UNK);            /* extern */
M2C_UNK func_0207dd2c(s32, M2C_UNK, M2C_UNK, u16, s32, s32); /* extern */

s32 func_020a522c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0 = func_0206ad6c(arg0 + 0xD2CC, arg1, arg2, 1);
    if (func_0206b710(arg0 + 0xD2C4, temp_r0, arg3) != 0) {
        if (func_0206b6e8(arg0 + 0xD2C4, temp_r0) != 0) {
            func_0207dd2c(arg0, arg1, arg2, (u16) M2C_FIELD(temp_r0, s32 *, 0xC), 1, 0);
        } else {
            func_0207dd2c(arg0, arg1, arg2, (u16) M2C_FIELD(temp_r0, s32 *, 0xC), 0, 0);
        }
        return 1;
    }
    return 0;
}
