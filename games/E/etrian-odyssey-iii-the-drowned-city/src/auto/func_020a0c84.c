/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();    /* extern */
void *func_020a0c5c();                              /* extern */
M2C_UNK func_020a0d6c();                          /* extern */
s8 func_020a0e44();                                 /* extern */

s8 func_020a0c84(M2C_UNK arg0) {
    s8 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_020a0e44();
    if (temp_r0 == 0xFF) {
        return temp_r0;
    }
    temp_r0_2 = func_020a0c5c();
    func_0200616c(arg0, temp_r0_2, 0x118);
    M2C_FIELD(temp_r0_2, s8 *, 0xC1) = temp_r0;
    M2C_FIELD(temp_r0_2, u8 *, 0)    = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0) | 1);
    func_020a0d6c(temp_r0);
    return temp_r0;
}
