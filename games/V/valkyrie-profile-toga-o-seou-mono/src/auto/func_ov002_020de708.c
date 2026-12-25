/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u16 data_020b8258;

s32 func_ov002_020de708(void *arg0) {
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r7_5;
    s32 temp_r7_6;
    s32 temp_r7_7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_4;
    s32 temp_r8_5;
    s32 var_lr;
    s32 var_r4;
    s32 temp_r7;
    s32 temp_r8_6;

    var_lr = 0;
    var_r4 = 0;
loop_1:
    if (var_r4 != data_020b8258) {
        temp_r7 = M2C_FIELD(arg0, u8 *, 1);
        switch (temp_r7) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, s32 *, 0xC) =
                    (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0));
                M2C_FIELD(arg0, s32 *, 0x10) =
                    (s32) (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4));
                M2C_FIELD(arg0, s32 *, 0x14) =
                    (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8));
                if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0) {
                    M2C_FIELD(arg0, s32 *, 0xC) = 4;
                }
                if ((s32) M2C_FIELD(arg0, s32 *, 0x10) < 0) {
                    M2C_FIELD(arg0, s32 *, 0x10) = 4;
                }
                if ((s32) M2C_FIELD(arg0, s32 *, 0x14) < 0) {
                    M2C_FIELD(arg0, s32 *, 0x14) = 4;
                }
                M2C_FIELD(arg0, s32 *, 0x18) =
                    (s32) (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC));
                break;
            case 1:
                temp_r8                     = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(arg0, s32 *, 0xC) = temp_r8;
                temp_r7_2                   = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0);
                if (temp_r8 > temp_r7_2) {
                    M2C_FIELD(arg0, s32 *, 0xC) = temp_r7_2;
                }
                temp_r7_3                    = M2C_FIELD(arg0, s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0x14) = temp_r7_3;
                M2C_FIELD(arg0, s32 *, 0x10) = temp_r7_3;
                break;
            case 2:
                temp_r8_2                   = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(arg0, s32 *, 0xC) = temp_r8_2;
                temp_r7_4                   = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0);
                if (temp_r8_2 > temp_r7_4) {
                    M2C_FIELD(arg0, s32 *, 0xC) = temp_r7_4;
                }
                temp_r8_3                    = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(arg0, s32 *, 0x10) = temp_r8_3;
                temp_r7_5                    = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4);
                if (temp_r8_3 > temp_r7_5) {
                    M2C_FIELD(arg0, s32 *, 0x10) = temp_r7_5;
                }
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
                break;
            case 3:
                M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x1C));
                temp_r8_4                    = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(arg0, s32 *, 0x10) = temp_r8_4;
                temp_r7_6                    = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4);
                if (temp_r8_4 > temp_r7_6) {
                    M2C_FIELD(arg0, s32 *, 0x10) = temp_r7_6;
                }
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
                break;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0) {
            M2C_FIELD(arg0, s32 *, 0xC) = 1;
        }
        temp_r7_7 = M2C_FIELD(arg0, s32 *, 0x1C);
        temp_r8_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC);
        if (temp_r7_7 > temp_r8_5) {
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r8_5;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1C) += M2C_FIELD(arg0, s32 *, 0x18);
        }
        M2C_FIELD(arg0, u8 *, 2) = M2C_FIELD(arg0, u8 *, 2) + 1;
        if ((u32) M2C_FIELD(arg0, u8 *, 2) >= (u32) M2C_FIELD(arg0, u8 *, 3)) {
            var_lr = 1;
        }
        if (var_lr != 1) {
            var_r4 += 1;
            goto loop_1;
        }
    }
    return var_lr;
}
