#include "m2c.h"

s32 func_0203a014();                                /* extern */
M2C_UNK func_0203d0bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0203d660(M2C_UNK, s32);                /* extern */
s32 func_02088af4(void *);                          /* extern */

s32 func_0207b794(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        case 3:
        case 4:
            break;
        default:
            break;
        case 0:
            func_0203d660(0xE, 0xFFFF);
            break;
        case 1:
            if (func_0203a014() != 0) {
                func_0203d0bc(func_02088af4(arg0), 0);
            }
            break;
        case 2:
            if (func_0203a014() != 0) {
                func_0203d0bc(func_02088af4(arg0), 0);
            }
            break;
    }
    return 0;
}
