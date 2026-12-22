#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();            /* extern */
s32 func_02040d20();                  /* extern */
s32 func_02058cd8();                             /* extern */
s32 func_02058e18();                                /* extern */
extern M2C_UNK data_021c0570;

s32 func_02049eec(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    if (temp_r0 == 0) {
        func_0202ae80(arg0, 0);
    } else if ((func_02058e18() == 1) || (func_02058cd8(temp_r0) == 1)) {
        func_0202ae80(arg0, 1);
    } else {
        func_0202ae80(arg0, 0);
    }
    return 1;
}
