/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_0202205c();            /* extern */
M2C_UNK func_02022950();            /* extern */
M2C_UNK func_0202348c();                     /* extern */
M2C_UNK func_020237a0();                            /* extern */
M2C_UNK func_020248d4();                            /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_02024920();                     /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02024a38();                         /* extern */
M2C_UNK func_02024b28();                         /* extern */
M2C_UNK func_02025844();                            /* extern */
M2C_UNK func_02025848();                     /* extern */
M2C_UNK func_020372d4();                            /* extern */
M2C_UNK func_02037364();                     /* extern */
extern s8 data_020fc554;
extern M2C_UNK data_020fc580;
extern s32 data_020fc634;

s32 func_020373e0(void *arg0) {
    M2C_UNK var_r0_2;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 13:                                        /* switch 1 */
            func_0202038c(0x57B);
            func_02020b20(8);
            func_0202205c(0x4C4, 8);
            func_02020b20(9);
            func_0202205c(0x4C5, 9);
            func_02020b20(0xA);
            func_0202205c(0x4C6, 0xA);
            func_02020b20(0xB);
            func_0202205c(0x4C7, 0xB);
            func_02020b20(2);
            func_02020c4c(0x577, 2);
            func_02020b20(3);
            func_02020c4c(0x578, 3);
            func_02020b20(4);
            func_02020c4c(0x579, 4);
            func_02020b20(5);
            func_02020c4c(0x57A, 5);
            func_02020b20(6);
            func_02020c4c(0x576, 6);
            func_0202491c(0xC);
            func_0202491c(0xD);
            func_0202491c(0xE);
            M2C_FIELD(&data_020fc580, s32 *, 0) = 0;
        /* fallthrough */
        case 15:                                        /* switch 1 */
            func_020372d4();
        /* fallthrough */
        case 14:                                        /* switch 1 */
            return 0;
        default:                                        /* switch 1 */
            func_02024a38(data_020fc634);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x18);
            switch (temp_r0_2) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 9:                                     /* switch 2 */
                    temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x14);
                    if ((((s32) temp_r0_3 < 0x4C) || ((s32) temp_r0_3 > 0x1AC) ||
                         ((s32) M2C_FIELD(arg0, s16 *, 0x16) > 0xF4)) &&
                        (M2C_FIELD(arg0, s32 *, 0) == 6)) {
                        var_r0 = 0x1145;
                    block_25:
                        func_02024b28(var_r0);
                    }
                    break;
                case 1:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
                        var_r0 = 0x1ACA;
                        goto block_25;
                    }
                    break;
                case 4:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                        var_r0_2 = 1;
                    block_30:
                        func_02037364(var_r0_2);
                    }
                    break;
                case 6:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                        var_r0_2 = 3;
                        goto block_30;
                    }
                    break;
                case 7:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                        var_r0_2 = 4;
                        goto block_30;
                    }
                    break;
                case 5:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                        var_r0_2 = 2;
                        goto block_30;
                    }
                    break;
                case 3:                                     /* switch 2 */
                    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                        func_02024920(0x77);
                        func_0201fb24();
                        func_020237a0();
                        func_020372d4();
                        func_02022950(6, 3);
                        func_020248d4();
                        func_0201fbb0();
                        func_02025844();
                        func_020249b4();
                        func_02024920(0x78);
                        if (data_020fc554 == 2) {
                            func_020249b4();
                            data_020fc554 = 1;
                            func_02024920(0x12E);
                            func_020249b4();
                        } else if ((M2C_FIELD(&data_020fc580, s32 *, 4) == 2) && (M2C_FIELD(&data_020fc580, s32 *, 8) == 8) &&
                                   (M2C_FIELD(&data_020fc580, s32 *, 0xC) == 5) &&
                                   (M2C_FIELD(&data_020fc580, s32 *, 0x10) == 1)) {
                            data_020fc554                       = 2;
                            M2C_FIELD(&data_020fc580, s32 *, 0) = 1;
                            func_02025848(9);
                            var_r0 = 0x9C91;
                            goto block_25;
                        }
                    } else {
                        func_0202348c(6);
                    }
                    break;
            }
            return 0;
    }
}
