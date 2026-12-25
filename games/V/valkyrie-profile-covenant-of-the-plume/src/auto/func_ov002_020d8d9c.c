/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u16 data_020b8258;

s32 func_ov002_020d8d9c(s32 arg0) {
    s32 var_r1;
    u16 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_r2_5;
    u32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    var_r1                       = 1;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
loop_1:
    if (M2C_FIELD(arg0, u16 *, 0x64) != 0) {
        temp_r2   = M2C_FIELD(arg0, u16 *, 0x66);
        temp_r3   = temp_r2 >> 0x1F;
        temp_r2_2 = (temp_r2 % 4);
        switch (temp_r2_2) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, u32 *, 0x68) = (u32) M2C_FIELD(arg0, u32 *, 0x6C);
                break;
            case 1:
                temp_r2_3                    = M2C_FIELD(arg0, u32 *, 0x6C);
                M2C_FIELD(arg0, u32 *, 0x68) = (u32) (((s32) temp_r2_3 / 2));
                M2C_FIELD(arg0, u32 *, 0x6C) = (u32) (0 - M2C_FIELD(arg0, u32 *, 0x6C));
                break;
            case 2:
                temp_r2_4                    = M2C_FIELD(arg0, u32 *, 0x6C);
                M2C_FIELD(arg0, u32 *, 0x68) = (u32) (((s32) temp_r2_4 / 2));
                break;
            case 3:
                M2C_FIELD(arg0, u32 *, 0x68) = (u32) M2C_FIELD(arg0, u32 *, 0x6C);
                temp_r2_5                    = 0 - (M2C_FIELD(arg0, u32 *, 0x6C) + M2C_FIELD(arg0, s32 *, 0x70));
                M2C_FIELD(arg0, u32 *, 0x6C) = temp_r2_5;
                if ((s32) temp_r2_5 <= 0x40) {
                    M2C_FIELD(arg0, u32 *, 0x68) = 0U;
                    M2C_FIELD(arg0, u16 *, 0x64) = 0U;
                }
                break;
        }
        M2C_FIELD(arg0, u16 *, 0x66) = (u16) (M2C_FIELD(arg0, u16 *, 0x66) + 1);
    }
    if (var_r1 != data_020b8258) {
        var_r1 += 1;
        goto loop_1;
    }
    if (M2C_FIELD(arg0, u16 *, 0x64) == 1) {
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) - M2C_FIELD(arg0, u32 *, 0x68));
    return arg0;
}
