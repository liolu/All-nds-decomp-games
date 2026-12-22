/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02034544();   /* extern */
void *func_0206658c();               /* extern */

void func_02058568(M2C_UNK arg0, void *arg1) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 != NULL) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x5FC);
        if (temp_r0_2 != 0) {
            func_02034544(temp_r0_2, M2C_FIELD(arg1, u8 *, 2), 0, 1);
        }
    }
}
