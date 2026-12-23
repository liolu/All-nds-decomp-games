/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */

void func_0203078c(void *arg0) {
    func_02011b48();
    func_02011d10(func_02011b80(), 0xA, M2C_FIELD(arg0, s32 *, 4), 0, 0x600);
}
