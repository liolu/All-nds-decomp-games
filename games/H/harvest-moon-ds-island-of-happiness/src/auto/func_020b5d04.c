#include "m2c.h"

M2C_UNK func_020b5bac();                      /* extern */
s32 func_020b5d58();                     /* extern */

void func_020b5d04(void *arg0) {
    u32 temp_r1;

    temp_r1 = 0 - M2C_FIELD(arg0, s32 *, 0x20);
    if (func_020b5d58(arg0, (s32) (temp_r1 + (temp_r1 >> 0x1F)) >> 1) == 0) {
        return;
    }
    func_020b5bac(arg0);
}
