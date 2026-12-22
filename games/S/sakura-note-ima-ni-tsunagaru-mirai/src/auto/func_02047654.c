#include "m2c.h"

s32 func_0202d6b0();                /* extern */
M2C_UNK func_0204128c();                /* extern */

s32 func_02047654(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202d6b0(0x12C, -4);
    if (temp_r0 != 0) {
        func_0204128c(temp_r0, arg0);
    }
    return 1;
}
