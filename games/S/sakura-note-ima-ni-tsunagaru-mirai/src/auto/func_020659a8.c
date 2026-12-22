#include "m2c.h"

M2C_UNK func_0205e4e8();                      /* extern */
M2C_UNK func_0205f68c();             /* extern */
M2C_UNK func_0205f6c8();             /* extern */

void func_020659a8(void *arg0) {
    s32 temp_r0;

    func_0205f68c(arg0, 0x10);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x67C);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 == 6) {
        func_0205f6c8(arg0, 0x10);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x694) != 1) {
        return;
    }
    func_0205e4e8(arg0);
}
