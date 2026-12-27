#include "m2c.h"

s32 func_020293e4(); /* extern */
s32 func_02040bec();                         /* extern */
s32 func_ov002_021c86e8();                       /* extern */
s32 func_ov002_021c86f8();                       /* extern */
s32 func_ov002_021c8fa0();                    /* extern */
s32 func_ov002_021c8fb0();                    /* extern */

void func_ov002_021c8cb0(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        return;
    }
    temp_r0 = func_02040bec(arg1);
    if (temp_r0 == -1) {
        return;
    }
    temp_r7 = func_ov002_021c86e8(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r6 = func_ov002_021c86f8(temp_r0);
    temp_r5 = func_ov002_021c8fa0(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) =
        func_020293e4(temp_r7, temp_r6, 0x4A, temp_r5 + 8, func_ov002_021c8fb0(arg0) + 0xC, 5, 0, 0);
}
