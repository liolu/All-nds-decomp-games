/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207db38();                                /* extern */
M2C_UNK func_0207dbf4();                    /* extern */
M2C_UNK func_0207eac8();                            /* extern */

void func_0207822c(void *arg0) {
    func_0207dbf4(func_0207db38(), 0);
    func_0207db38();
    func_0207eac8();
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
}
