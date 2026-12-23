/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02040cfc();                         /* extern */
M2C_UNK func_020565a4();                         /* extern */

void func_0205dc80(void *arg0) {
    func_02040cfc(M2C_FIELD(arg0, u16 *, 8));
    func_020565a4(M2C_FIELD(arg0, u16 *, 8));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
