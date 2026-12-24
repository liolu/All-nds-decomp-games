/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021350d0();                 /* extern */
M2C_UNK func_02135210();                            /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

void func_02135628(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = func_021366d4();
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
        func_021350d0(arg1, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_02135210();
    func_021366e8(temp_r6);
}
