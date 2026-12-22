/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020956d8();               /* extern */

void func_02024fd8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x7C);
    if ((temp_r0 != 0) && (temp_r1 = M2C_FIELD(arg0, s32 *, 0x31CC), (temp_r1 != 0))) {
        func_020956d8(temp_r0, temp_r1, M2C_FIELD(arg0, s32 *, 0x8C) * 0xC);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x80);
    if ((temp_r0_2 != 0) && (temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x31D0), (temp_r1_2 != 0))) {
        func_020956d8(temp_r0_2, temp_r1_2, M2C_FIELD(arg0, s32 *, 0x8C) * 4);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x84);
    if ((temp_r0_3 != 0) && (temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x31D4), (temp_r1_3 != 0))) {
        func_020956d8(temp_r0_3, temp_r1_3, M2C_FIELD(arg0, s32 *, 0x8C));
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x88);
    if ((temp_r0_4 != 0) && (temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x31D8), (temp_r1_4 != 0))) {
        func_020956d8(temp_r0_4, temp_r1_4, M2C_FIELD(arg0, s32 *, 0x8C) * M2C_FIELD(arg0, s32 *, 0x1C));
    }
    if (M2C_FIELD(arg0, u8 *, 3) != 0) {
        M2C_FIELD(arg0, u8 *, 0x31F8) = (u8) M2C_FIELD(arg0, u8 *, 2);
        M2C_FIELD(arg0, u8 *, 3)      = 0U;
    }
}
