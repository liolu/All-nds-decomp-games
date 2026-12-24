#include "m2c.h"

s32 func_ov002_020eb704();
void func_ov002_020eb934();
s32 func_ov002_020ecb3c();
s32 func_ov002_020d1edc(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;

    if (func_ov002_020eb704(arg0 + 0x1C4, 9) == 1) {
        M2C_FIELD(arg0, s8 *, 0x11B)  = 0;
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        M2C_FIELD(arg0, s16 *, 0x152) = 0xA;
        M2C_FIELD(arg0, s16 *, 0x16C) = 0x4000;
        temp_r0                       = M2C_FIELD(arg0, s32 *, 0x1C0);
        if (temp_r0 != 0) {
            func_ov002_020eb934(temp_r0, (s32) M2C_FIELD(arg0, u16 *, 0x1C8), (s32) M2C_FIELD(arg0, u8 *, 0x1CA), 0);
            temp_r1                        = M2C_FIELD(arg0, s32 *, 0x1C0);
            M2C_FIELD(temp_r1, s8 *, 0x46) = 1;
            M2C_FIELD(temp_r1, s8 *, 0x44) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x154) = 0xEF;
        temp_r5                       = M2C_FIELD(arg0, s32 *, 0x20);
        func_ov002_020ecb3c(temp_r5);
        M2C_FIELD(temp_r5, s16 *, 0xB2) = 0xC;
        M2C_FIELD(temp_r5, s8 *, 0x78)  = 1;
        M2C_FIELD(arg0, s32 *, 0x114)   = 5;
    }
    return 0;
}
