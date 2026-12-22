/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207424c();                    /* extern */
M2C_UNK func_0207425c();                    /* extern */
s32 func_02074264();                                /* extern */
void *func_0207b27c(); /* extern */
s32 func_0207b314();                /* extern */
M2C_UNK func_0207bc2c();                      /* extern */

s32 func_020745b4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r0_3;

    temp_r0_2 = func_0207b314(0x21, arg0);
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    temp_r0   = func_02074264();
    temp_r0_3 = func_0207b27c(0x21, arg0, temp_r0, 4);
    func_0207425c(temp_r0, M2C_FIELD(temp_r0_3, s16 *, 2));
    func_0207424c(temp_r0, M2C_FIELD(temp_r0_3, u16 *, 0));
    func_0207bc2c(temp_r0_3);
    return temp_r0;
}
