/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov107_0222b12c();                      /* extern */

void func_ov107_0222b18c(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0xAF) = arg1;
    M2C_FIELD(arg0, s8 *, 0xB0) = arg2;
    func_ov107_0222b12c(arg0);
}
