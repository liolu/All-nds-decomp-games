#include "m2c.h"

M2C_UNK func_020341c4();                            /* extern */
M2C_UNK func_0203d0bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0203f988();                            /* extern */
s32 func_02088af4(void *);                          /* extern */

s32 func_020857bc(void *arg0, s32 arg1) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r2) {
        case 0:
        case 3:
            break;
        default:
            break;
        case 1:
            if (arg1 == 0xB) {
                func_0203f988(arg0);
                func_0203d0bc(func_02088af4(arg0), 0);
            }
            break;
        case 2:
            if (arg1 == 4) {
                func_020341c4(arg0);
            }
            break;
    }
    return 0;
}
