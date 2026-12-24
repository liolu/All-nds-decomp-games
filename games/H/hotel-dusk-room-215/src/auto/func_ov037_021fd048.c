#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026bdc();             /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02026e90();                          /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_0204c924();                   /* extern */
M2C_UNK func_0204cd34();                   /* extern */
M2C_UNK func_0204cf7c();          /* extern */
M2C_UNK func_0204cfc4();          /* extern */
M2C_UNK func_0204cfdc(); /* extern */
M2C_UNK func_0204d480();          /* extern */
s32 func_0204d670();              /* extern */
M2C_UNK func_0204d78c();                   /* extern */
M2C_UNK func_0205a1ac();                   /* extern */
M2C_UNK func_0205aa8c(); /* extern */
s32 func_02081550();              /* extern */
s64 func_020c2e14();                                /* extern */
s32 func_ov037_021fd45c();                    /* extern */
s32 func_ov037_021fdf98();                    /* extern */
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov037_021fe17c;

s32 func_ov037_021fd048(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_4;
    s16 temp_r1_5;
    s64 temp_ret;
    s32 var_r4;

    var_r4 = 0;
    func_02026594(arg0 + 4);
    if (M2C_FIELD(arg0, s16 *, 0x2D0) != 0) {
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x2D0)           = 0;
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A4);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            if ((s32) temp_r1_2 < 2) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (temp_r1_2 + 1);
            } else if ((func_0204d670(&data_020ff87c, 0) != 0) && (func_0204d670(&data_020ff87c, 1) != 0)) {
                func_0202649c(arg0 + 4, -1);
                func_02026bdc(arg0 + 4, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                M2C_FIELD(arg0, s16 *, 0x2A4) = 1;
            }
            break;
        case 1:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AA) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2AA) > 0x3C) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 2;
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                temp_ret                      = func_020c2e14();
                M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) temp_ret;
                M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (temp_ret >> 32);
            }
            break;
        case 2:                                         /* switch 1 */
            if ((M2C_FIELD(arg0, s16 *, 0x2A6) == 0) && (func_0202778c(arg0 + 4, 5) != 0)) {
                func_02026c20(arg0 + 4, 0x3C);
                func_020264d8(arg0 + 4, -1);
                M2C_FIELD(arg0, s16 *, 0x2A4) = 3;
            } else {
                var_r4 = func_ov037_021fd45c(arg0);
            }
            break;
        case 3:                                         /* switch 1 */
            if (func_02026e90(arg0 + 4) == 0) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 4;
            } else {
                func_02026c20(arg0 + 4, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2A4) = 5;
            }
            break;
        case 4:                                         /* switch 1 */
            if (func_02081550(&data_0210bc08, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 6;
                func_0204cfc4(&data_020ff87c, 0);
                func_0204cfc4(&data_020ff87c, 1);
            }
            break;
        case 5:                                         /* switch 1 */
            temp_r1_4 = M2C_FIELD(arg0, s16 *, 0x2B8);
            if ((s32) temp_r1_4 > 0) {
                M2C_FIELD(arg0, s16 *, 0x2B8) = (s16) (temp_r1_4 - 1);
            }
            temp_r1_5 = M2C_FIELD(arg0, s16 *, 0x2A8);
            switch (temp_r1_5) {                        /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 0:                                     /* switch 2 */
                    if (func_02081550(&data_0210bc08, 0) != 0) {
                        func_0204cf7c(&data_020ff87c, 0);
                        func_0204cf7c(&data_020ff87c, 1);
                        func_0204cfdc(&data_020ff87c, 0, 3, 0xA, 0, 0, -1, 0);
                        func_0204cfdc(&data_020ff87c, 1, 5, M2C_FIELD(&data_ov037_021fe17c, s16 *, 2), 0, 0, -1, 0);
                        M2C_FIELD(arg0, s16 *, 0x2AA) = 0xA;
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AA) - 1);
                    if ((s32) M2C_FIELD(arg0, s16 *, 0x2AA) <= 0) {
                        func_02026bdc(arg0 + 4, 0x3C);
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 2:                                     /* switch 2 */
                    if (func_02081550(&data_0210bc08, 0) != 0) {
                        M2C_FIELD(arg0, s16 *, 0x2CE) = 2;
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 3:                                     /* switch 2 */
                    func_02026c20(arg0 + 4, 0x3C);
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    break;
                case 4:                                     /* switch 2 */
                    if (func_02081550(&data_0210bc08, 0) != 0) {
                        func_0204cfc4(&data_020ff87c, 0);
                        func_0204cfc4(&data_020ff87c, 1);
                        func_0204cf7c(&data_020ff87c, 1);
                        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
                        M2C_FIELD(arg0, s16 *, 0x2A4) = 6;
                    }
                    break;
            }
            break;
        case 6:                                         /* switch 1 */
            func_0204cd34(&data_020ff87c);
            func_0204c924(&data_020ff87c);
            var_r4 = 2;
            break;
    }
    func_0204d78c(&data_020ff87c);
    if (func_ov037_021fdf98(arg0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
