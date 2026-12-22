#include "m2c.h"

s32 func_02037794();                             /* extern */
s32 func_02068c34();                                /* extern */
M2C_UNK func_02068c50();                    /* extern */

s32 func_02049274(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_02037794(func_02068c34() + 1);
    if (temp_r0 != 0) {
        func_02068c50(temp_r0, arg0);
    }
    return temp_r0;
}
