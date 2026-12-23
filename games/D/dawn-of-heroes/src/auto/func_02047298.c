/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020478ac();                         /* extern */

void func_02047298(void *arg0) {
    func_020478ac(M2C_FIELD(arg0, s32 *, 0xEC));
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
