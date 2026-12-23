/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020512c8();                 /* extern */
s32 func_02051304();                     /* extern */
s32 func_02051a9c();                             /* extern */
M2C_UNK func_02051c08();                            /* extern */

s32 func_02051c68(void *arg0) {
    func_020512c8(arg0, func_02051304(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02051a9c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02051c08();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
