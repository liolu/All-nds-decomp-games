#include "m2c.h"

M2C_UNK func_020340e4();                            /* extern */
M2C_UNK func_0203d56c();                    /* extern */
s32 func_02088af4();                          /* extern */

s32 func_02086788(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020340e4(arg0);
            func_0203d56c(0xE, 0xFFFF);
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
            temp_r4                      = func_02088af4(arg0);
            func_0203d56c(temp_r4, func_02088af4(arg0));
            func_0203d56c(0xE, 0xFFFF);
            break;
        case 2:
            func_020340e4(arg0);
            break;
    }
    return 0;
}
