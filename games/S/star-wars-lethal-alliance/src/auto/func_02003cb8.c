#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_02003d4c(); /* extern */
extern s32 data_020ec368;

void func_02003cb8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0x1D8);
    if (temp_r0 == 0) {
        return;
    }
    func_02003d4c(temp_r0, arg0, arg1, arg2);
}
