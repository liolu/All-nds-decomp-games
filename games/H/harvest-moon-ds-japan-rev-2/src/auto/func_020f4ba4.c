/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020f4bd4();                                /* extern */
M2C_UNK func_02142d54();                /* extern */

s32 func_020f4ba4(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_020f4bd4();
    func_02142d54(arg3, temp_r0);
    return temp_r0;
}
