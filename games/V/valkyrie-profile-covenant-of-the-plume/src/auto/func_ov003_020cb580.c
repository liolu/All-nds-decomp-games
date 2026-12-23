#include "m2c.h"

extern u16 data_020b8258;

void func_ov003_020cb580(void *arg0) {
    s16 temp_r2;
    s32 var_r1;
    s32 var_r3;
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x1D);
    switch (temp_r3) {
        default:
            break;
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x57) != 0) {
                M2C_FIELD(arg0, u8 *, 0x1D) = 1U;
            } else if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
                M2C_FIELD(arg0, u8 *, 0x1D) = 3U;
            }
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x16) = (s16) ((M2C_FIELD(arg0, u8 *, 0x54) * 2) + 2);
            M2C_FIELD(arg0, s32 *, 0x2C) = 2;
            M2C_FIELD(arg0, s8 *, 0x56)  = 1;
            M2C_FIELD(arg0, u8 *, 0x1D)  = (u8) (M2C_FIELD(arg0, u8 *, 0x1D) + 1);
            break;
        case 2:
            temp_r2 = M2C_FIELD(arg0, s16 *, 0x16);
            var_r3  = M2C_FIELD(arg0, s32 *, 0x2C) + data_020b8258;
            if (var_r3 >= (s32) temp_r2) {
                M2C_FIELD(arg0, u8 *, 0x57) = 0U;
                var_r3                      = (s32) temp_r2;
                M2C_FIELD(arg0, u8 *, 0x1D) = 0U;
            }
            M2C_FIELD(arg0, s32 *, 0x2C) = var_r3;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s16 *, 0x16);
            M2C_FIELD(arg0, u8 *, 0x1D)  = (u8) (M2C_FIELD(arg0, u8 *, 0x1D) + 1);
            break;
        case 4:
            var_r1 = M2C_FIELD(arg0, s32 *, 0x2C) - data_020b8258;
            if (var_r1 <= 2) {
                M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (temp_r3 + 1);
                var_r1                      = 2;
            }
            M2C_FIELD(arg0, s32 *, 0x2C) = var_r1;
            break;
        case 5:
            M2C_FIELD(arg0, s8 *, 0x56) = 0;
            M2C_FIELD(arg0, u8 *, 0x58) = 0U;
            M2C_FIELD(arg0, u8 *, 0x1D) = 0U;
            break;
    }
    M2C_FIELD(arg0, s8 *, 0x1A) = 1;
}
