#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_0205ac00();                                /* extern */

void func_0209f2f0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0205ac00();
    if (arg0 >= 5) {
        func_02006c74();
    }
    M2C_FIELD((temp_r4 + (arg0 * 4)), s32 *, 0x28) = arg1;
}
