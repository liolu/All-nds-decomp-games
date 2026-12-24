/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020158e8();                    /* extern */
M2C_UNK func_020b4c70();         /* extern */
extern M2C_UNK data_021ec68c;

void func_020158c4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020158e8(arg0, arg2);
    if (temp_r0 != -1) {
        func_020b4c70(&data_021ec68c, temp_r0, arg1);
    }
}
