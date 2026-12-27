#include "m2c.h"

s32 func_020293e4(); /* extern */
M2C_UNK func_ov002_021c8674();           /* extern */
s32 func_ov002_021c86e8();                       /* extern */
s32 func_ov002_021c8fa0();                    /* extern */
s32 func_ov002_021c8fb0();                    /* extern */

void func_ov002_021c8e40(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 != M2C_FIELD(arg0, s8 *, 0x24)) {
        return;
    }
    temp_r5                      = func_ov002_021c86e8(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r4                      = func_ov002_021c8fa0(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_020293e4(temp_r5, 0x56, 1, temp_r4 + 0x10, func_ov002_021c8fb0(arg0) + 8, 2, 0, 0);
    func_ov002_021c8674(M2C_FIELD(arg0, s32 *, 0x10), arg0);
}
