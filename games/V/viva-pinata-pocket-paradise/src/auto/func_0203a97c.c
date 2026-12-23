/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020839b4();                 /* extern */

void func_0203a97c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
    func_020839b4(arg0, 1);
}
