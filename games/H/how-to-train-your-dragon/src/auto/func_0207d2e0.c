/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200878c();                         /* extern */
M2C_UNK func_0207d2f4();                            /* extern */

void *func_0207d2e0(void *arg0) {
    func_0207d2f4();
    func_0200878c(M2C_FIELD(arg0, s32 *, 0x40));
    return arg0;
}
