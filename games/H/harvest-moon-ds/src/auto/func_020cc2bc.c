/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02004b0c();             /* extern */
s32 func_020ab0ac();                         /* extern */
s8 *func_020f3610();                        /* extern */
M2C_UNK func_020f368c();                 /* extern */
M2C_UNK func_020f36c4();                 /* extern */
M2C_UNK func_020f39e4();             /* extern */
M2C_UNK func_020f3b20();         /* extern */
M2C_UNK func_020f3c14();             /* extern */
extern s8 *data_021c8c5c;

s32 func_020cc2bc(s8 *arg0) {
    s32 var_r1;
    s32 var_r5;
    s8 temp_r0;
    s8 var_r4;
    s8 *temp_r0_2;
    s8 *temp_r0_3;
    s8 *temp_r5;

    temp_r5 = data_021c8c5c;
    if ((func_020ab0ac(0x83) < 1) || (func_020ab0ac(0x83) > 3)) {
        return 0;
    }
    temp_r0 = M2C_FIELD(temp_r5, s8 *, 0x7838);
    switch (temp_r0) {
        case 1:
            if (M2C_FIELD(temp_r5, s32 *, 0x7808) == 0) {
                return 0;
            }
            var_r1 = 0x1C2;
            var_r4 = 1;
            var_r5 = 0x21A;
            break;
        case 2:
            if (M2C_FIELD(temp_r5, s32 *, 0x7808) == 0) {
                return 0;
            }
            var_r1 = 0x1F4;
            var_r5 = 0x21A;
            var_r4 = 1;
            break;
        case 3:
            if (((u32) (M2C_FIELD(temp_r5, u16 *, 0x6208) << 0x1B) >> 0x1F) == 0) {
                return 0;
            }
            var_r4 = 0x30;
            var_r1 = 0x168;
            var_r5 = 0x60;
            break;
        case 4:
            if (((u32) (M2C_FIELD(temp_r5, u16 *, 0x620C) << 0x1B) >> 0x1F) == 0) {
                return 0;
            }
            var_r4 = 0x30;
            var_r1 = 0x1D0;
            var_r5 = 0x58;
            break;
        case 5:
            if (((u32) (M2C_FIELD(temp_r5, u16 *, 0x6210) << 0x1B) >> 0x1F) == 0) {
                return 0;
            }
            var_r4 = 0x30;
            var_r1 = 0x1C6;
            var_r5 = 0x82;
            break;
        case 6:
            if (((u32) (M2C_FIELD(temp_r5, u16 *, 0x6214) << 0x1B) >> 0x1F) == 0) {
                return 0;
            }
            var_r4 = 0x31;
            var_r1 = 0xEC;
            var_r5 = 0x7C;
            break;
        case 7:
            if (((u32) (M2C_FIELD(temp_r5, u16 *, 0x6218) << 0x1B) >> 0x1F) == 0) {
                return 0;
            }
            var_r4 = 0x32;
            var_r1 = 0xEC;
            var_r5 = 0x7C;
            break;
        case 8:
            var_r4    = 1;
            temp_r0_2 = temp_r5 + ((M2C_FIELD(temp_r5, s32 *, 0x783C) - 0x41) * 8);
            var_r1    = (M2C_FIELD(temp_r0_2, u8 *, 0x6172) + 4) * 0x10;
            var_r5    = ((M2C_FIELD(temp_r0_2, u8 *, 0x6173) + 6) * 0x10) - 8;
            break;
        case 9:
            var_r4    = 1;
            temp_r0_3 = temp_r5 + ((M2C_FIELD(temp_r5, s32 *, 0x783C) - 0x41) * 8);
            var_r1    = (M2C_FIELD(temp_r0_3, u8 *, 0x6172) + 5) * 0x10;
            var_r5    = ((M2C_FIELD(temp_r0_3, u8 *, 0x6173) + 6) * 0x10) - 8;
            break;
        case 10:
            var_r4 = 1;
            var_r1 = (M2C_FIELD(temp_r5, u8 *, 0x61EE) + 3) * 0x10;
            var_r5 = ((M2C_FIELD(temp_r5, u8 *, 0x61EF) + 5) * 0x10) - 8;
            break;
        case 11:
            var_r4 = 1;
            var_r1 = (M2C_FIELD(temp_r5, u8 *, 0x61FE) + 3) * 0x10;
            var_r5 = ((M2C_FIELD(temp_r5, u8 *, 0x61FF) + 5) * 0x10) - 8;
            break;
        case 12:
            var_r4 = 1;
            var_r1 = (M2C_FIELD(temp_r5, u8 *, 0x6202) + 3) * 0x10;
            var_r5 = ((M2C_FIELD(temp_r5, u8 *, 0x6203) + 5) * 0x10) - 8;
            break;
        case 13:
            var_r4 = 1;
            var_r1 = (M2C_FIELD(temp_r5, u8 *, 0x61F2) + 3) * 0x10;
            var_r5 = ((M2C_FIELD(temp_r5, u8 *, 0x61F3) + 5) * 0x10) - 8;
            break;
        case 14:
            var_r4 = 1;
            var_r1 = (M2C_FIELD(temp_r5, u8 *, 0x61F6) + 3) * 0x10;
            var_r5 = ((M2C_FIELD(temp_r5, u8 *, 0x61F7) + 5) * 0x10) - 8;
            break;
        case 15:
            var_r4 = 1;
            var_r1 = (M2C_FIELD(temp_r5, u8 *, 0x61FA) + 3) * 0x10;
            var_r5 = ((M2C_FIELD(temp_r5, u8 *, 0x61FB) + 5) * 0x10) - 8;
            break;
        case 16:
            var_r4 = 5;
            var_r1 = 0xB0;
            var_r5 = 0x70;
            break;
        case 17:
            var_r4 = 1;
            var_r1 = (M2C_FIELD(temp_r5, u8 *, 0x621E) + 2) * 0x10;
            var_r5 = ((M2C_FIELD(temp_r5, u8 *, 0x621F) + 4) * 0x10) - 8;
            break;
        case 18:
            var_r1 = 0;
            var_r5 = 0;
            var_r4 = 1;
            break;
        default:
        case 0:
            return 0;
    }
    func_020f368c(arg0, var_r1);
    func_020f36c4(arg0, var_r5);
    func_020f39e4(arg0, 2);
    func_02004b0c(arg0 + 0x10, 1);
    func_020f3b20(arg0, 3, M2C_FIELD(func_020f3610(arg0), s8 *, 5));
    func_020f3c14(arg0, 3);
    M2C_FIELD(arg0, s8 *, 0x1D)            = 2;
    M2C_FIELD(data_021c8c5c, s8 *, 0x1158) = var_r4;
    return 1;
}
