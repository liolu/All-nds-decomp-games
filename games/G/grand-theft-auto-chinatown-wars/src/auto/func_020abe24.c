/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6d30();          /* extern */
void *func_020a74b8();                              /* extern */
M2C_UNK func_020e6fac();       /* extern */

void func_020abe24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_020a74b8();
    temp_r0_2 = *M2C_FIELD(temp_r0, s32 **, 0x19C);
    if (temp_r0_2 != 0) {
        func_020e6fac(temp_r0_2, temp_r0, arg2, 0);
    }
    func_020a6d30(arg0, arg1, arg3, 0);
}
