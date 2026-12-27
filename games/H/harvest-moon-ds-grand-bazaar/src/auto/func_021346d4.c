#include "m2c.h"

M2C_UNK func_020c7dec();  /* extern */
M2C_UNK func_020c83a4();                     /* extern */
M2C_UNK func_020c8560();                         /* extern */
s32 func_020c85cc();                                /* extern */

void func_021346d4(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_020c7dec(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_020c85cc();
    func_020c83a4(1);
    func_020c8560(temp_r4);
}
