#include "m2c.h"

s32 func_0201738c();               /* extern */
M2C_UNK func_0202ab44();       /* extern */

s32 func_0200ee90(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_0201738c(M2C_FIELD(arg0, s32 *, 0x30), arg1, arg3 | (arg2 << 0x18));
    func_0202ab44(temp_r0, 0, arg1);
    return temp_r0;
}
