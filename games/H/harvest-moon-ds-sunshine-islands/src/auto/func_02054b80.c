#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
s32 func_02054d48();                                /* extern */
M2C_UNK func_02074cc8();           /* extern */

void func_02054b80(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_02054d48();
    func_02074cc8(arg3, arg4, temp_r0);
    func_0202918c(temp_r0);
}
