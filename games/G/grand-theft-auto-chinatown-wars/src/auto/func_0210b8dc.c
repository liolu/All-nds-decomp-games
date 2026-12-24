/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210b86c();                                /* extern */
s32 func_02145300();                                /* extern */
M2C_UNK func_02145314();                    /* extern */

s32 func_0210b8dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_0210b86c();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02145300() >= arg3) {
        return 0;
    }
    func_02145314(arg2, temp_r0);
    return 1;
}
