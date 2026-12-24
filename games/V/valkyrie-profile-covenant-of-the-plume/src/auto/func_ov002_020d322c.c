#include "m2c.h"

s32 func_ov002_020eb724();
s32 func_ov002_020eb750();
s32 func_ov002_020ecb3c();
s32 func_ov002_020eb704();
void func_ov002_020eb934();
s32 func_ov002_020d49a0();
void func_ov002_020bfe44();
void func_ov002_020bfe24();
s32 func_ov002_020d322c(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r4;
    void *temp_r5;

    temp_r0 = arg0 + 0x1C4;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), u16 *, 0x66) & 1) {
        if (func_ov002_020eb724(temp_r0) == 0) {
            temp_r1                        = M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(temp_r1, s8 *, 0x55) = 0;
            M2C_FIELD(temp_r1, s8 *, 0x56) = 3;
        }
        M2C_FIELD(arg0, u8 *, 0x122)  = (u8) M2C_FIELD(arg0, u8 *, 0xC4);
        M2C_FIELD(arg0, s8 *, 0x123)  = 0xC;
        M2C_FIELD(arg0, s32 *, 0x124) = 0x1400;
        if (func_ov002_020eb750(arg0 + 0x1C4) != 1) {
            temp_r5 = M2C_FIELD(arg0, void **, 0x20);
            func_ov002_020ecb3c(temp_r5);
            M2C_FIELD(temp_r5, s16 *, 0xB2) = 8;
            M2C_FIELD(temp_r5, s8 *, 0x78)  = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x104) = 0x1E;
        M2C_FIELD(arg0, s8 *, 0x11B)  = 0;
        M2C_FIELD(arg0, s16 *, 0x152) = 5;
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) & ~0x5800);
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) | 0x80);
        temp_r0_2                     = M2C_FIELD(arg0, void **, 0x1C0);
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, s8 *, 0x46) = 0;
        }
    } else if (func_ov002_020eb704(temp_r0, 9) == 1) {
        M2C_FIELD(arg0, s8 *, 0x11B)  = 0;
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        M2C_FIELD(arg0, s16 *, 0x152) = 0xA;
        M2C_FIELD(arg0, u16 *, 0x16C) = 0x4000U;
        temp_r0_3                     = M2C_FIELD(arg0, void **, 0x1C0);
        if (temp_r0_3 != 0) {
            func_ov002_020eb934(temp_r0_3, (s32) M2C_FIELD(arg0, u16 *, 0x1C8), (s32) M2C_FIELD(arg0, u8 *, 0x1CA), 0);
            temp_r1_2                        = M2C_FIELD(arg0, void **, 0x1C0);
            M2C_FIELD(temp_r1_2, s8 *, 0x46) = 1;
            M2C_FIELD(temp_r1_2, s8 *, 0x44) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x154) = 0xEF;
        temp_r4                       = M2C_FIELD(arg0, void **, 0x20);
        func_ov002_020ecb3c(temp_r4);
        M2C_FIELD(temp_r4, s16 *, 0xB2) = 0xC;
        M2C_FIELD(temp_r4, s8 *, 0x78)  = 1;
    } else if (func_ov002_020eb750(arg0 + 0x1C4) == 1) {
        M2C_FIELD(arg0, s16 *, 0x152) = 0;
        M2C_FIELD(arg0, s8 *, 0x11B)  = 0;
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0)  = 0;
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) & ~0xEFFF);
        func_ov002_020d49a0(arg0, 0);
    } else {
        M2C_FIELD(arg0, s8 *, 0x11D) = 0;
        func_ov002_020bfe44(M2C_FIELD(arg0, s32 *, 0x144), arg0 + 0xE0);
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
        func_ov002_020bfe24(M2C_FIELD(arg0, s32 *, 0x144), M2C_FIELD(M2C_FIELD(arg0, void **, 0x18C), s32 *, 0x18));
        M2C_FIELD(arg0, s16 *, 0x152) = 7;
    }
    return 0;
}
