/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov105_02222d9c();                   /* extern */
M2C_UNK func_ov105_02225f34();                   /* extern */

void func_ov105_02226bc4(void *arg0) {
    func_020af454();
    func_ov105_02222d9c(arg0 + 0x20);
    func_ov105_02225f34(arg0 + 0xF0);
    M2C_FIELD(arg0, s8 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
}
