#include "m2c.h"

M2C_UNK func_02017e8c(M2C_UNK, s32, s16, s16, s32, s32, s32); /* extern */
M2C_UNK func_02017f28(M2C_UNK, s32, s16, s16, s32, s32, s32); /* extern */
s32 func_02018e98(s32, M2C_UNK);                    /* extern */

void func_02080a04(void *arg0) {
    s16 temp_r4;
    s16 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 8) == 3) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s16 *, 0xE) + M2C_FIELD(arg0, s16 *, 0x12);
    temp_r5 = M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 0x10);
    func_02017f28(2, 0x102C, temp_r5, temp_r4, 0x3F800000, 0, 0x19);
    func_02017e8c(2, 0x102D, temp_r5, temp_r4, 0x4A, func_02018e98(0x102D, 3), 0x19);
    func_02017f28(2, 0x1132, temp_r5, temp_r4, 0x3F800000, 0, 0x1A);
    func_02017f28(2, 0x1133, temp_r5, temp_r4, 0x3F800000, 0, 0x1A);
}
