/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af71c();                 /* extern */

void func_ov027_02220dc4(void *arg0) {
    func_020af454();
    func_020af71c(arg0, M2C_FIELD(arg0, s32 *, 0x38));
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
}
