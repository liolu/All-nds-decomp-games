#include "m2c.h"

M2C_UNK func_020c4064();       /* extern */
s32 func_020ec698();                                /* extern */

s32 func_020ec6e4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020ec698();
    func_020c4064(temp_r0, 0, arg0);
    return temp_r0;
}
