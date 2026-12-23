/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02056124();          /* extern */

s32 func_020c7f08(void *arg0, s32 arg1) {
    s32 temp_r1;

    func_02056124(arg0 + 0x28, arg0 + 0x1C, arg0 + 0x30, arg1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x64);
    if ((temp_r1 < 0) || ((u32) temp_r1 > (u32) M2C_FIELD(arg0, u32 *, 0x38))) {
        return 0;
    }
    return 1;
}
