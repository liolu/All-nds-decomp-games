#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_ov002_021a69b8();                   /* extern */
s32 func_ov002_021a69c0();                   /* extern */
s32 func_ov002_021a69c8();                   /* extern */
M2C_UNK func_ov002_021a7324(); /* extern */
extern M2C_UNK func_ov002_021a701c;
extern M2C_UNK func_ov002_021a7048;

s32 func_ov002_021a7284(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r6 = func_020275e0(2, 0x20, 8, &func_ov002_021a701c, &func_ov002_021a7048);
    temp_r7 = func_ov002_021a69b8(arg0) + 2;
    temp_r5 = func_ov002_021a69c0(arg0);
    temp_r0 = func_ov002_021a69c8(arg0);
    func_ov002_021a7324(temp_r6, arg0, arg1, temp_r6 + 0x20, 0, temp_r0, temp_r5, temp_r7);
    func_ov002_021a7324(temp_r6 + 0x20, arg0, arg1, temp_r6, 1, temp_r0, temp_r5, temp_r7);
    return temp_r6;
}
