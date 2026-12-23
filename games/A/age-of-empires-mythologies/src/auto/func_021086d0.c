/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021076d8();            /* extern */
M2C_UNK func_0210832c();        /* extern */
M2C_UNK func_02108500();                      /* extern */
M2C_UNK func_02108540();                      /* extern */

void func_021086d0(void *arg0, M2C_UNK arg1) {
    func_0210832c(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_02108500(arg0);
    func_021076d8(arg0, 0, 0);
    func_02108540(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
