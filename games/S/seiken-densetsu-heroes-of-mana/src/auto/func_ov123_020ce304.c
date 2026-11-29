#include "m2c.h"

M2C_UNK func_0200f8d4(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */

void func_ov123_020ce304(void *arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 == 0) {
        return;
    }
    temp_r4 = func_02010560();
    func_0200f8d4(0, -1, arg1);
    func_02010574(temp_r4);
}
