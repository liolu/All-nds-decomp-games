#include "m2c.h"

s32 func_02036b34(s32);                             /* extern */
M2C_UNK func_0203c760(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_0203ce4c(s32, M2C_UNK);                /* extern */
s32 func_02088af4(void *);                          /* extern */
s32 func_020aeb98(u32);                             /* extern */

s32 func_0209ee90(void *arg0) {
    s32 temp_r4;
    u32 temp_r0;

    if (func_020aeb98(M2C_FIELD(arg0, u32 *, 8)) == 0) {
        temp_r4 = func_02088af4(arg0);
        func_0203c760(temp_r4, 0, 1, func_02036b34(M2C_FIELD(arg0, u32 *, 8) + 0x320));
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
            break;
        default:
            break;
        case 5:
            func_0203ce4c(func_02088af4(arg0), 1);
            break;
    }
    return 0;
}
