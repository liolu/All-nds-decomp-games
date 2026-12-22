#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02225654();          /* extern */
s32 func_ov010_02229d54();          /* extern */

s32 func_02084ea0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_02225654(arg0, arg1);
        case 2:
            return func_ov010_02229d54(arg0, arg1);
        default:
            return 0;
    }
}
