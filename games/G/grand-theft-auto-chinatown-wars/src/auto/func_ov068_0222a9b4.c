/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov068_0222a954();                      /* extern */

void func_ov068_0222a9b4(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0xAF) = arg1;
    M2C_FIELD(arg0, s8 *, 0xB0) = arg2;
    func_ov068_0222a954(arg0);
}
