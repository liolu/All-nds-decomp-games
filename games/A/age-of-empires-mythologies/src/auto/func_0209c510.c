/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014374();                    /* extern */
M2C_UNK func_020cccfc();                      /* extern */

void func_0209c510(void *arg0) {
    func_02014374(M2C_FIELD(arg0, s32 *, 0x28), 1);
    func_02014374(M2C_FIELD(arg0, s32 *, 0x2C), 1);
    func_020cccfc(arg0);
}
