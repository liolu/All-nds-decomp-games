#include "m2c.h"

s32 func_ov002_021b8a14();                          /* extern */
s32 func_ov002_021b8a54();                          /* extern */
s32 func_ov002_021c1b50();           /* extern */
M2C_UNK func_ov002_021c752c(); /* extern */
M2C_UNK func_ov002_021c7e24();     /* extern */

void func_ov002_021c1b80(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_ov002_021b8a14();
    if (func_ov002_021b8a54() != 2) {
        func_ov002_021c7e24(temp_r4, arg2, func_ov002_021c1b50(arg0, arg1));
        return;
    }
    func_ov002_021c752c(temp_r4, M2C_FIELD(arg1, u8 *, 0x1B), -1, M2C_FIELD(arg1, s16 *, 0x1E), M2C_FIELD(arg1, s32 *, 0x20),
                        M2C_FIELD(arg1, s32 *, 0x24));
}
