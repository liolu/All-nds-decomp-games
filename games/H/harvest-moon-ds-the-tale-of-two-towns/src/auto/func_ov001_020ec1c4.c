/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02178b9c;

s32 func_ov001_020ec1c4(s32 arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s8 temp_r0;
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_r2_5;
    u32 temp_r2_6;

    temp_r1 = (arg0 * 0x30) + M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x14);
    temp_r0 = M2C_FIELD(temp_r1, s8 *, 0x2C);
    switch ((s32) temp_r0) {                        /* irregular */
        case 2:
            return 6;
        case 3:
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 8) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) == 1) {
                var_r0 = 7;
            } else {
                var_r0 = 0xA;
            }
            return var_r0;
        case 4:
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 4) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) == 1) {
                var_r0_2 = 8;
            } else {
                var_r0_2 = 0xB;
            }
            return var_r0_2;
        case 5:
            temp_r2 = (u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 8) * 0x10)),
                                       s32 *, 8) *
                             2) >>
                      0x1F;
            if ((temp_r2 != 0) &&
                (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 4) * 0x10)),
                                   s32 *, 8) *
                         2) >>
                  0x1F) != 0)) {
                return 9;
            }
            if (temp_r2 != 0) {
                return 0xD;
            }
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 4) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) != 0) {
                var_r0_3 = 0xC;
            } else {
                var_r0_3 = 0xE;
            }
            return var_r0_3;
        case 16:
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 6) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) == 1) {
                var_r0_4 = 0x14;
            } else {
                var_r0_4 = 0x17;
            }
            return var_r0_4;
        case 17:
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 0xA) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) == 1) {
                var_r0_5 = 0x15;
            } else {
                var_r0_5 = 0x18;
            }
            return var_r0_5;
        case 18:
            temp_r2_2 =
                (u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 6) * 0x10)), s32 *,
                                 8) *
                       2) >>
                0x1F;
            if ((temp_r2_2 != 0) &&
                (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 0xA) * 0x10)),
                                   s32 *, 8) *
                         2) >>
                  0x1F) != 0)) {
                return 0x16;
            }
            if (temp_r2_2 != 0) {
                return 0x1A;
            }
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 0xA) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) != 0) {
                var_r0_6 = 0x19;
            } else {
                var_r0_6 = 0x1B;
            }
            return var_r0_6;
        case 28:
            temp_r2_3 =
                (u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 6) * 0x10)), s32 *,
                                 8) *
                       2) >>
                0x1F;
            if ((temp_r2_3 != 0) &&
                (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 8) * 0x10)),
                                   s32 *, 8) *
                         2) >>
                  0x1F) != 0)) {
                return 0x20;
            }
            if (temp_r2_3 != 0) {
                return 0x21;
            }
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 8) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) != 0) {
                var_r0_7 = 0x22;
            } else {
                var_r0_7 = 0x23;
            }
            return var_r0_7;
        case 29:
            temp_r2_4 =
                (u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 6) * 0x10)), s32 *,
                                 8) *
                       2) >>
                0x1F;
            if ((temp_r2_4 != 0) &&
                (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 4) * 0x10)),
                                   s32 *, 8) *
                         2) >>
                  0x1F) != 0)) {
                return 0x24;
            }
            if (temp_r2_4 != 0) {
                return 0x25;
            }
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 4) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) != 0) {
                var_r0_8 = 0x26;
            } else {
                var_r0_8 = 0x27;
            }
            return var_r0_8;
        case 30:
            temp_r2_5 =
                (u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 0xA) * 0x10)),
                                 s32 *, 8) *
                       2) >>
                0x1F;
            if ((temp_r2_5 != 0) &&
                (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 8) * 0x10)),
                                   s32 *, 8) *
                         2) >>
                  0x1F) != 0)) {
                return 0x28;
            }
            if (temp_r2_5 != 0) {
                return 0x29;
            }
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 8) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) != 0) {
                var_r0_9 = 0x2A;
            } else {
                var_r0_9 = 0x2B;
            }
            return var_r0_9;
        case 31:
            temp_r2_6 =
                (u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 0xA) * 0x10)),
                                 s32 *, 8) *
                       2) >>
                0x1F;
            if ((temp_r2_6 != 0) &&
                (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 4) * 0x10)),
                                   s32 *, 8) *
                         2) >>
                  0x1F) != 0)) {
                return 0x2C;
            }
            if (temp_r2_6 != 0) {
                return 0x2D;
            }
            if (((u32) (M2C_FIELD((M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x18) + (M2C_FIELD(temp_r1, s16 *, 4) * 0x10)),
                                  s32 *, 8) *
                        2) >>
                 0x1F) != 0) {
                var_r0_10 = 0x2E;
            } else {
                var_r0_10 = 0x2F;
            }
            return var_r0_10;
        default:
            return 6;
    }
}
