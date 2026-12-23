/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02029114();                        /* extern */

s32 func_02028a40(void *arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r1;

    temp_r1 = arg1 - 9;
    var_r0  = 1;
    switch (temp_r1) {
        case 0:
            return func_02029114(2, M2C_FIELD(arg0, s32 *, 0x61C));
        case 1:
            return func_02029114(0x10, M2C_FIELD(arg0, s32 *, 0x61C));
        case 2:
            return func_02029114(0x20, M2C_FIELD(arg0, s32 *, 0x61C));
        case 3:
            return func_02029114(8, M2C_FIELD(arg0, s32 *, 0x61C));
        case 4:
            return func_02029114(4, M2C_FIELD(arg0, s32 *, 0x61C));
        case 5:
            return func_02029114(0x3E, M2C_FIELD(arg0, s32 *, 0x61C));
        case 6:
            var_r0 = func_02029114(0x40, M2C_FIELD(arg0, s32 *, 0x61C));
        /* fallthrough */
        default:
            return var_r0;
    }
}
