#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_0202bb04();            /* extern */

void func_ov002_021b56ac(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x2F);
    if (temp_r1 == 0) {
        return;
    }
    func_0202bb04(M2C_FIELD(arg0, s32 *, 0x14), temp_r1, 1);
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, u8 *, 0x2F)  = 0U;
}
