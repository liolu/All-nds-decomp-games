#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02026cbc();             /* extern */
M2C_UNK func_02026d00();             /* extern */
s32 func_02026f70();                          /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_0204cdc0();                   /* extern */
M2C_UNK func_0204d1d0();                   /* extern */
M2C_UNK func_0204d418();          /* extern */
M2C_UNK func_0204d460();          /* extern */
M2C_UNK func_0204d478(); /* extern */
M2C_UNK func_0204d900();          /* extern */
s32 func_0204daf0();              /* extern */
M2C_UNK func_0204dc0c();                   /* extern */
M2C_UNK func_0205a62c();                   /* extern */
M2C_UNK func_0205af0c(); /* extern */
s32 func_020819a0();              /* extern */
s64 func_020c3100();                                /* extern */
s32 func_ov037_021fd4dc();                    /* extern */
s32 func_ov037_021fe018();                    /* extern */
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_ov037_021fe1e0;

s32 func_ov037_021fd0c8(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_4;
    s16 temp_r1_5;
    s64 temp_ret;
    s32 var_r4;

    var_r4 = 0;
    func_02026674(arg0 + 4);
    if (M2C_FIELD(arg0, s16 *, 0x2D0) != 0) {
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x2D0)           = 0;
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A4);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            if ((s32) temp_r1_2 < 2) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (temp_r1_2 + 1);
            } else if ((func_0204daf0(&data_020ffd7c, 0) != 0) && (func_0204daf0(&data_020ffd7c, 1) != 0)) {
                func_0202657c(arg0 + 4, -1);
                func_02026cbc(arg0 + 4, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                M2C_FIELD(arg0, s16 *, 0x2A4) = 1;
            }
            break;
        case 1:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AA) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2AA) > 0x3C) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 2;
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                temp_ret                      = func_020c3100();
                M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) temp_ret;
                M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (temp_ret >> 32);
            }
            break;
        case 2:                                         /* switch 1 */
            if ((M2C_FIELD(arg0, s16 *, 0x2A6) == 0) && (func_0202786c(arg0 + 4, 5) != 0)) {
                func_02026d00(arg0 + 4, 0x3C);
                func_020265b8(arg0 + 4, -1);
                M2C_FIELD(arg0, s16 *, 0x2A4) = 3;
            } else {
                var_r4 = func_ov037_021fd4dc(arg0);
            }
            break;
        case 3:                                         /* switch 1 */
            if (func_02026f70(arg0 + 4) == 0) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 4;
            } else {
                func_02026d00(arg0 + 4, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2A4) = 5;
            }
            break;
        case 4:                                         /* switch 1 */
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 6;
                func_0204d460(&data_020ffd7c, 0);
                func_0204d460(&data_020ffd7c, 1);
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
                    if (func_020819a0(&data_0210bc88, 0) != 0) {
                        func_0204d418(&data_020ffd7c, 0);
                        func_0204d418(&data_020ffd7c, 1);
                        func_0204d478(&data_020ffd7c, 0, 3, 0xA, 0, 0, -1, 0);
                        func_0204d478(&data_020ffd7c, 1, 5, M2C_FIELD(&data_ov037_021fe1e0, s16 *, 0x1A), 0, 0, -1, 0);
                        M2C_FIELD(arg0, s16 *, 0x2AA) = 0xA;
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AA) - 1);
                    if ((s32) M2C_FIELD(arg0, s16 *, 0x2AA) <= 0) {
                        func_02026cbc(arg0 + 4, 0x3C);
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 2:                                     /* switch 2 */
                    if (func_020819a0(&data_0210bc88, 0) != 0) {
                        M2C_FIELD(arg0, s16 *, 0x2CE) = 2;
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 3:                                     /* switch 2 */
                    func_02026d00(arg0 + 4, 0x3C);
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    break;
                case 4:                                     /* switch 2 */
                    if (func_020819a0(&data_0210bc88, 0) != 0) {
                        func_0204d460(&data_020ffd7c, 0);
                        func_0204d460(&data_020ffd7c, 1);
                        func_0204d418(&data_020ffd7c, 1);
                        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
                        M2C_FIELD(arg0, s16 *, 0x2A4) = 6;
                    }
                    break;
            }
            break;
        case 6:                                         /* switch 1 */
            func_0204d1d0(&data_020ffd7c);
            func_0204cdc0(&data_020ffd7c);
            var_r4 = 2;
            break;
    }
    func_0204dc0c(&data_020ffd7c);
    if (func_ov037_021fe018(arg0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
