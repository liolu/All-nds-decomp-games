#include "m2c.h"

M2C_UNK func_0200fa7c();  /* extern */
M2C_UNK func_020100b4();                     /* extern */
M2C_UNK func_02010270();                         /* extern */
s32 func_020102dc();                                /* extern */

void func_0201f6e8(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0200fa7c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_020102dc();
    func_020100b4(1);
    func_02010270(temp_r4);
}
