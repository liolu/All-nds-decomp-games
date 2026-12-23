/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204fc9c();                            /* extern */
M2C_UNK func_02050508();                      /* extern */

void func_0204fcb0(void *arg0) {
    func_0204fc9c();
    func_02050508(arg0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
}
