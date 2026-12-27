#include "m2c.h"

s32 func_0213af60(M2C_UNK);                         /* extern */
M2C_UNK func_0213af90();                            /* extern */

s32 func_0213ae80(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 & 1) {
        func_0213af90(arg0);
    }
    temp_r0 = arg1 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0213af60(arg0);
}
