/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_01ff8e40();                              /* extern */
M2C_UNK func_01ff9f34(); /* extern */
s32 func_02008c50();                         /* extern */
s32 func_0208625c();                    /* extern */

void func_0202da1c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s16 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02008c50(arg2);
    temp_r0 = M2C_FIELD(func_01ff8e40(), s16 *, 6);
    if ((s32) temp_r0 >= 0xC) {
        var_r0 = 0;
    } else {
        var_r0 = func_0208625c(0xC - temp_r0, 2);
    }
    func_01ff9f34(arg0 + var_r0, arg1, temp_r4, arg3, arg4);
}
