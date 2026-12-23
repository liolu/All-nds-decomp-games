/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084c08();            /* extern */
M2C_UNK func_0208585c();        /* extern */
M2C_UNK func_02085a30();                      /* extern */
M2C_UNK func_02085a70();                      /* extern */

void func_02085c00(void *arg0, M2C_UNK arg1) {
    func_0208585c(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_02085a30(arg0);
    func_02084c08(arg0, 0, 0);
    func_02085a70(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
