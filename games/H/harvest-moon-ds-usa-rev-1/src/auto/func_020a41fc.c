#include "m2c.h"

s32 func_020a4164();                                /* extern */
s32 func_020a4194(M2C_UNK);                         /* extern */
M2C_UNK func_020a4238(M2C_UNK, s32, s32);           /* extern */

void func_020a41fc(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020a4164();
    func_020a4238(arg0, temp_r4, arg1 + func_020a4194(arg0));
    func_020a4194(arg0);
}
