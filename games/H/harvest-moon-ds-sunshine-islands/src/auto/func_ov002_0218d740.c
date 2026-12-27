#include "m2c.h"

s32 func_020358ec();                    /* extern */
M2C_UNK func_ov002_02191b78(); /* extern */
M2C_UNK func_ov002_02191ce0();                /* extern */

s32 func_ov002_0218d740(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x74);
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) (temp_r1 - 1);
        if (temp_r1 == 0) {
            M2C_FIELD(arg0, u8 *, 0x70)  = 0U;
            M2C_FIELD(arg0, u8 *, 0x78)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x7C) = func_020358ec(0, M2C_FIELD(arg0, s32 *, 0x80));
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x7C);
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_r1_2 - 1);
        if (temp_r1_2 == 0) {
            M2C_FIELD(arg0, u8 *, 0x78)  = 0U;
            M2C_FIELD(arg0, u8 *, 0x88)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x8C) = 0x3C;
            func_ov002_02191b78(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x23, 0x40400000, 0x41800000);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x88) != 0) {
        temp_r1_3                    = M2C_FIELD(arg0, s32 *, 0x8C);
        M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (temp_r1_3 - 1);
        if (temp_r1_3 == 0) {
            M2C_FIELD(arg0, u8 *, 0x88)  = 0U;
            M2C_FIELD(arg0, u8 *, 0x70)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x74) = 0xF;
            if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
                M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + 1);
                M2C_FIELD(arg0, s32 *, 0x80) = 0x4B;
                M2C_FIELD(arg0, s32 *, 0x84) = 0;
            }
            M2C_FIELD(arg0, u8 *, 0x68) = 0U;
            func_ov002_02191ce0(arg0);
            M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + 1);
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x98);
}
