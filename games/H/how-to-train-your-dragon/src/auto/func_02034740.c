/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02033644();                             /* extern */
M2C_UNK func_020cd00c();            /* extern */

s32 func_02034740(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA4) = func_02033644(arg1);
    func_020cd00c(M2C_FIELD(arg0, s32 *, 0xA4), arg0 + 0xA8, 0x40);
    return 1;
}
