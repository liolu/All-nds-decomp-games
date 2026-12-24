/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c430();                    /* extern */
M2C_UNK func_02069d40();                            /* extern */

void func_0206a1c8(void *arg0) {
    func_02069d40();
    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0xA4) > 0x28U) {
            M2C_FIELD(arg0, s8 *, 0xA8) = 1;
        }
    } else if ((u32) M2C_FIELD(arg0, u32 *, 0xA4) > 0xAU) {
        M2C_FIELD(arg0, s8 *, 0xA8) = 1;
    }
    func_0200c430(M2C_FIELD(arg0, s32 *, 0xB0), (s16) (0x2551 * M2C_FIELD(arg0, u32 *, 0xA4)));
}
