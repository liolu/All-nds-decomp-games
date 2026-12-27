#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
M2C_UNK func_ov004_0216e12c();          /* extern */

void func_ov004_0216cd2c(void *arg0, M2C_UNK arg1) {
    func_02057084(0x65, 2);
    M2C_FIELD(arg0, s8 *, 0x12) = 5;
    func_ov004_0216e12c(M2C_FIELD(arg0, s32 *, 0x18), arg1);
}
