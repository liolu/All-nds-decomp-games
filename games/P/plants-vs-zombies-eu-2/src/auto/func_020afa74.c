/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201afe0();         /* extern */
void *func_0206eef8();                      /* extern */

void func_020afa74(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    void *temp_r4;

    temp_r4 = func_0206eef8(*arg0, M2C_FIELD(arg1, s32 *, 0x34));
    if (arg2 == 0) {
        M2C_FIELD(arg1, s32 *, 0xE4) = 0;
        return;
    }
    temp_r0 = M2C_FIELD(arg1, s32 *, 0xC);
    if ((temp_r0 != 0x15) && (temp_r0 != 0x13)) {
        M2C_FIELD(arg1, s32 *, 0xE4) = 0;
        return;
    }
    temp_r0_2 = M2C_FIELD(arg1, s32 *, 0xE4);
    if (temp_r0_2 == 0xC) {
        M2C_FIELD(arg1, s32 *, 0xE4) = (s32) (temp_r0_2 - 1);
    }
    temp_r1 = M2C_FIELD(arg1, s32 *, 0xE4);
    if (temp_r1 > 0) {
        func_0201afe0(arg1 + 0x60, arg1 + 0x54, temp_r1 * 0xC);
    }
    M2C_FIELD(arg1, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg1, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg1, s32 *, 0x5C) = (s32) M2C_FIELD(temp_r4, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0xE4) = (s32) (M2C_FIELD(arg1, s32 *, 0xE4) + 1);
}
