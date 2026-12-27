#include "m2c.h"

s32 func_02093598();                                /* extern */
M2C_UNK func_02093c14(M2C_UNK, s32);                /* extern */
s32 func_020b322c(M2C_UNK);                         /* extern */

void func_02093704(void) {
    s32 temp_r4;

    temp_r4 = func_02093598();
    func_02093c14(0xbc, temp_r4 + func_020b322c(8));
}
