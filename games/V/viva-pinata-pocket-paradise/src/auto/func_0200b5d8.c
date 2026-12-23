/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200a534();                      /* extern */
s32 func_02022bd0();                                /* extern */
M2C_UNK func_02077134();                 /* extern */
M2C_UNK func_0208498c();                 /* extern */

s32 func_0200b5d8(void *arg0) {
    if (func_02022bd0() != 0) {
        func_0200a534(arg0);
        func_02077134(arg0, 5);
        func_0208498c(arg0 + 0x142, 1);
        M2C_FIELD(arg0, s8 *, 0x1C1) = 0;
        M2C_FIELD(arg0, s8 *, 0x1C2) = 1;
        return 1;
    }
    return 0;
}
