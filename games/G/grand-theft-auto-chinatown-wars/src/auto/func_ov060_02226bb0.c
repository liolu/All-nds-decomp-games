/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov060_02226bc4();                      /* extern */

void func_ov060_02226bb0(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0xAF) = arg1;
    M2C_FIELD(arg0, s8 *, 0xB0) = arg2;
    func_ov060_02226bc4(arg0);
}
