#include "m2c.h"

s32 func_02143e7c();                                /* extern */
M2C_UNK func_02143e90(s32);                         /* extern */
M2C_UNK func_021454fc(M2C_UNK);                     /* extern */

void func_02145340(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02143e7c();
    func_021454fc(arg1);
    func_02143e90(temp_r4);
}
