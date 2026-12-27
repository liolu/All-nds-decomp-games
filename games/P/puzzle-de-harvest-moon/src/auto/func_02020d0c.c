#include "m2c.h"

M2C_UNK func_020093cc(); /* extern */
s32 func_02009544();                       /* extern */
extern M2C_UNK data_0206bf74;

void func_02020d0c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4, s16 arg5, u16 arg6, s8 arg7) {
    s32 temp_r0;

    temp_r0 = func_02009544(&data_0206bf74);
    if (temp_r0 == 0) {
        return;
    }
    func_020093cc(temp_r0, arg1, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6, (s32) arg7);
}
