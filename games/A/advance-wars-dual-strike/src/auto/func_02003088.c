/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020030c8(); /* extern */
s32 func_0200bdec();                                /* extern */
M2C_UNK func_0200c0e8();                         /* extern */

void func_02003088(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_0200bdec();
    func_020030c8(temp_r0, arg1, arg2, arg3);
    func_0200c0e8(temp_r0);
}
