/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001b0c(M2C_UNK);                         /* extern */
M2C_UNK func_02090514(M2C_UNK, u32);                /* extern */
M2C_UNK func_020905a8(M2C_UNK, u32);                /* extern */
M2C_UNK func_02090680(M2C_UNK, u32);                /* extern */
M2C_UNK func_02090758(M2C_UNK, u32);                /* extern */
M2C_UNK func_020907c4(M2C_UNK, u32);                /* extern */

s32 func_02001a24(u32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02001b0c(arg1);
    switch (temp_r0) {                              /* irregular */
        case 1:
            if (arg0 < 0x04000000U) {
                func_02090514(arg1, arg0);
            } else {
                func_020905a8(arg1, arg0);
            }
            return 1;
        case 2:
            func_02090680(arg1, arg0);
            return 1;
        case 3:
            if (arg0 < 0x04000000U) {
                func_02090758(arg1, arg0);
            } else {
                func_020907c4(arg1, arg0);
            }
            return 1;
        default:
            return 0;
    }
}
