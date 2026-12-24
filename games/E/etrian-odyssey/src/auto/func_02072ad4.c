#include "m2c.h"

M2C_UNK func_0203faf8(u8, M2C_UNK);                 /* extern */
M2C_UNK func_02059958(void *);                      /* extern */

void func_02072ad4(void *arg0) {
    s32 temp_r1;
    u32 temp_r1_2;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 8) + 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
    if (temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, u32 *, 0x10);
    if ((u8) (temp_r1_2 >> 0x10) == 1) {
        func_0203faf8((u8) (u16) temp_r1_2, 0);
    }
    func_02059958(arg0);
}
