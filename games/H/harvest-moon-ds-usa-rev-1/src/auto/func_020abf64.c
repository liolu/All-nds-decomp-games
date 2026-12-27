#include "m2c.h"

s32 func_020abe3c();                         /* extern */
M2C_UNK func_020abf30();           /* extern */
M2C_UNK func_020ac0bc();                /* extern */

s32 func_020abf64(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020abe3c();
    func_020ac0bc(arg0, temp_r0_2 + arg1);
    temp_r0 = func_020abe3c(arg0);
    func_020abf30(arg0, temp_r0_2, temp_r0);
    return temp_r0;
}
