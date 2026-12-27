#include "m2c.h"

M2C_UNK func_0201b39c();                    /* extern */
M2C_UNK func_0201cdf8();       /* extern */
M2C_UNK func_0201ceb4();           /* extern */
s32 func_020319c4();                         /* extern */

void func_0208e28c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020319c4(arg2);
    temp_r5 = arg0 + 8 + (arg1 << 5);
    func_0201ceb4(arg2, temp_r5, temp_r0);
    func_0201cdf8(temp_r5 + temp_r0, 0, 1);
    func_0201b39c(temp_r5, temp_r0 + 1);
}
