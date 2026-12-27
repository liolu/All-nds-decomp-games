#include "m2c.h"

s32 func_02021d48();                         /* extern */
M2C_UNK func_02021d64();                /* extern */
s32 func_02029174();                             /* extern */
M2C_UNK func_0202918c();                         /* extern */

void func_02074c70(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0202918c(M2C_FIELD(arg0, s32 *, 4));
    temp_r0                   = func_02021d48(arg1) + 1;
    temp_r0_2                 = func_02029174((temp_r0 * 2) - temp_r0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
    func_02021d64(temp_r0_2, arg1);
}
