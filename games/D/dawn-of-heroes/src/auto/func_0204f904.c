/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092e1c();           /* extern */
M2C_UNK func_02095354();                            /* extern */

void func_0204f904(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = arg2 * arg3;
    func_02092e1c(M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x14), arg1, temp_r4);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14) + temp_r4;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
        func_02095354();
    }
}
