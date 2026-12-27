#include "m2c.h"

M2C_UNK func_02051518(); /* extern */
s32 func_02051a70();                         /* extern */

void func_02054b28(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, u8 arg5, u8 arg6) {
    s32 temp_r0;

    temp_r0 = func_02051a70(0x44);
    if (temp_r0 == 0) {
        return;
    }
    func_02051518(temp_r0, arg1, arg2, arg3, arg4, (s32) arg5, (s32) arg6);
}
