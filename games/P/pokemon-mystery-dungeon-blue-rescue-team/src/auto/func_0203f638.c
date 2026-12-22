/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0201d90c();                    /* extern */
s32 func_0201d918();                                /* extern */
M2C_UNK func_0203f688(); /* extern */

void func_0203f638(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4, s32 arg5) {
    s32 temp_r0;

    temp_r0 = func_0201d918();
    func_0201d90c(temp_r0, arg4);
    func_0203f688(arg0, arg1, arg2, arg3, temp_r0, arg5);
}
