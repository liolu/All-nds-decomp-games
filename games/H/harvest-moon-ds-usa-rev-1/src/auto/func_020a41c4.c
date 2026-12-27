#include "m2c.h"

s32 func_020a4164();                         /* extern */
s32 func_020a4194();                         /* extern */
M2C_UNK func_020a4238();           /* extern */

void func_020a41c4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020a4164();
    func_020a4238(arg0, arg1 + temp_r4, func_020a4194(arg0));
    func_020a4164(arg0);
}
