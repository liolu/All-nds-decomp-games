#include "m2c.h"

M2C_UNK func_0201a45c();                            /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */

void func_0201aa18(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0201c04c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0201a45c();
    func_0201c060(temp_r4);
}
