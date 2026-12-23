/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016f2c();                    /* extern */
M2C_UNK func_020e6cd8();                      /* extern */

void func_020e6eac(void *arg0) {
    func_02016f2c(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 4));
    func_020e6cd8(arg0);
}
