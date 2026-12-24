/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b5ab8();            /* extern */
s32 func_020b5ac8();                                /* extern */

s32 func_ov024_02220edc(void *arg0, s32 arg1, s32 arg2) {
    if (func_020b5ac8() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    func_020b5ab8(arg0, arg1, arg2);
    return 1;
}
