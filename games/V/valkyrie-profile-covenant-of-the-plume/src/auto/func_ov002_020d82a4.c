#include "m2c.h"

M2C_UNK func_ov002_020d8a34();  /* extern */

void func_ov002_020d82a4(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    func_ov002_020d8a34(arg0, arg0 + 0xA8, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x134);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x138);
    if (temp_r0 > temp_r1) {
        temp_r1_2                     = temp_r1 + 0x20;
        M2C_FIELD(arg0, s32 *, 0x134) = temp_r1_2;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x138) < temp_r1_2) {
            M2C_FIELD(arg0, s32 *, 0x138) = temp_r1_2;
        }
    } else if (temp_r0 < temp_r1) {
        temp_r1_3                     = temp_r1 - 0x20;
        M2C_FIELD(arg0, s32 *, 0x134) = temp_r1_3;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x138) > temp_r1_3) {
            M2C_FIELD(arg0, s32 *, 0x138) = temp_r1_3;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x134);
}
