/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a2a60();           /* extern */
s32 func_020a2e30();                         /* extern */
s32 func_020a2e70();                                /* extern */

void func_020a2db4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020a2e70();
    func_020a2a60(arg0, temp_r4, arg1 + func_020a2e30(arg0));
    func_020a2e30(arg0);
}
