#include "m2c.h"

M2C_UNK func_0206a520();                      /* extern */
s32 func_0206a6d0();                     /* extern */

void func_0206a670(void *arg0) {
    u32 temp_r1;

    temp_r1 = 0 - M2C_FIELD(arg0, s32 *, 0x20);
    if (func_0206a6d0(arg0, (s32) (temp_r1 + (temp_r1 >> 0x1F)) >> 1) == 0) {
        return;
    }
    func_0206a520(arg0);
}
