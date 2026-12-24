/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111950();                             /* extern */
s32 func_02145300();                                /* extern */
M2C_UNK func_02145314();                    /* extern */

s32 func_02111550(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_02111950(func_02145300() + 1);
    if (temp_r0 != 0) {
        func_02145314(temp_r0, arg0);
    }
    return temp_r0;
}
