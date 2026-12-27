#include "m2c.h"

s32 func_02093994();                         /* extern */
M2C_UNK func_02093a88();           /* extern */
M2C_UNK func_02093c14();                /* extern */

s32 func_02093abc(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02093994();
    func_02093c14(arg0, temp_r0_2 + arg1);
    temp_r0 = func_02093994(arg0);
    func_02093a88(arg0, temp_r0_2, temp_r0);
    return temp_r0;
}
