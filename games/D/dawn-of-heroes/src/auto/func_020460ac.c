/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047884();                         /* extern */

void func_020460ac(void *arg0) {
    func_02047884(M2C_FIELD(arg0, s32 *, 0xEC));
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
