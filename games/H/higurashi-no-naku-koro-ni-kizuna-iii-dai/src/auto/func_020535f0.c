#include "m2c.h"

M2C_UNK func_02006618();       /* extern */
M2C_UNK func_020535d8();                            /* extern */
M2C_UNK func_02053654();                         /* extern */

s32 func_020535f0(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    func_020535d8();
    func_02006618(arg0, 0, arg1);
    temp_r4 = (arg0 + 7) & ~7;
    func_02053654(temp_r4);
    return temp_r4;
}
