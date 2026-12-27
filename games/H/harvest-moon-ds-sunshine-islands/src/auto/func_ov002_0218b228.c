#include "m2c.h"

M2C_UNK func_ov002_02191b78(); /* extern */
M2C_UNK func_ov002_02191ce0();                /* extern */

void func_ov002_0218b228(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x74);
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) (temp_r1 - 1);
        if (temp_r1 == 0) {
            M2C_FIELD(arg0, u8 *, 0x70)  = 0U;
            M2C_FIELD(arg0, u8 *, 0x78)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        M2C_FIELD(arg0, u8 *, 0x78)  = 0U;
        M2C_FIELD(arg0, u8 *, 0x88)  = 1U;
        M2C_FIELD(arg0, s32 *, 0x8C) = 0x2D;
        func_ov002_02191b78(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x23, 0x40400000, 0x41800000);
    }
    if (M2C_FIELD(arg0, u8 *, 0x88) == 0) {
        return;
    }
    temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x8C);
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (temp_r1_2 - 1);
    if (temp_r1_2 != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x88)  = 0U;
    M2C_FIELD(arg0, u8 *, 0x70)  = 1U;
    M2C_FIELD(arg0, s32 *, 0x74) = 0xF;
    if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
        func_ov002_02191ce0(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + 1);
}
