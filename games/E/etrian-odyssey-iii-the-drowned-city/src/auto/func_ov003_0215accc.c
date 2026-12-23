/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202ff00();                            /* extern */
M2C_UNK func_0207be64();                /* extern */
s32 func_0207c0b0();                             /* extern */
M2C_UNK func_0209e1bc();                     /* extern */
void *func_ov003_02158858();                        /* extern */

void func_ov003_0215accc(void) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0                         = func_ov003_02158858();
    temp_r0_2                       = func_0207c0b0(M2C_FIELD(temp_r0, s32 *, 0xC));
    M2C_FIELD(temp_r0, s32 *, 0x5C) = temp_r0_2;
    if (temp_r0_2 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x20) = 3;
        func_0202ff00();
        func_0209e1bc(1);
        M2C_FIELD(temp_r0, s32 *, 0x6C) = 0x12;
    } else if (temp_r0_2 == 1) {
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0xA;
    }
    func_0207be64(M2C_FIELD(temp_r0, s32 *, 0xC), 2);
}
