/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014374();                    /* extern */
M2C_UNK func_020ccd58();                      /* extern */

void func_0209c4f4(void *arg0) {
    func_02014374(M2C_FIELD(arg0, s32 *, 0x28), 0);
    func_02014374(M2C_FIELD(arg0, s32 *, 0x2C), 0);
    func_020ccd58(arg0);
}
