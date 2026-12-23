/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207be64();                /* extern */
s32 func_0207c0b0();                             /* extern */
M2C_UNK func_0209e1bc();                     /* extern */
void *func_ov003_02158858();                        /* extern */

void func_ov003_0215a7a0(void) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_ov003_02158858();
    if (func_0207c0b0(M2C_FIELD(temp_r0, s32 *, 0xC)) == 0) {
        var_r0 = 0x10;
    } else {
        var_r0 = 0x11;
    }
    M2C_FIELD(temp_r0, s32 *, 0x6C) = var_r0;
    func_0207be64(M2C_FIELD(temp_r0, s32 *, 0xC), 2);
    func_0209e1bc(1);
    M2C_FIELD(temp_r0, s32 *, 0x20) = 5;
}
