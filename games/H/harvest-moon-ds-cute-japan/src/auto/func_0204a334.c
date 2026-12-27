/* compiler: 1.2/base -O2,p */
#include "m2c.h"

M2C_UNK func_0202bcc0(); /* extern */

void func_0204a334(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2404);
    if (temp_r2 != -1) {
        func_0202bcc0(arg0 + 0x240C, 6, (temp_r2 * 2) + 1, 0x18, 2, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x2404) = arg1;
    func_0202bcc0(arg0 + 0x240C, 6, (M2C_FIELD(arg0, s32 *, 0x2404) * 2) + 1, 0x18, 2, 1);
}
