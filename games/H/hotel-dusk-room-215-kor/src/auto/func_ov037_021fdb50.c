#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
M2C_UNK func_02027654();             /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02027908();                          /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_0204d220();                   /* extern */
M2C_UNK func_0204d630();                   /* extern */
M2C_UNK func_0204d878();          /* extern */
M2C_UNK func_0204d8c0();          /* extern */
M2C_UNK func_0204d8d8(); /* extern */
M2C_UNK func_0204dd7c();          /* extern */
s32 func_0204df6c();              /* extern */
M2C_UNK func_0204e088();                   /* extern */
M2C_UNK func_0205ab04();                   /* extern */
M2C_UNK func_0205b3e4(); /* extern */
s32 func_02082270();              /* extern */
s64 func_020c2cdc();                                /* extern */
s32 func_ov037_021fdf64();                    /* extern */
s32 func_ov037_021feaa4();                    /* extern */
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_ov037_021fec5c;

s32 func_ov037_021fdb50(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_4;
    s16 temp_r1_5;
    s64 temp_ret;
    s32 var_r4;

    var_r4 = 0;
    func_02026f90(arg0 + 4);
    if (M2C_FIELD(arg0, s16 *, 0x2D0) != 0) {
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x2D0)           = 0;
        M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A4);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            if ((s32) temp_r1_2 < 2) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (temp_r1_2 + 1);
            } else if ((func_0204df6c(&data_020ffcc0, 0) != 0) && (func_0204df6c(&data_020ffcc0, 1) != 0)) {
                func_02026e98(arg0 + 4, -1);
                func_02027654(arg0 + 4, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                M2C_FIELD(arg0, s16 *, 0x2A4) = 1;
            }
            break;
        case 1:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AA) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2AA) > 0x3C) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 2;
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                temp_ret                      = func_020c2cdc();
                M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) temp_ret;
                M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (temp_ret >> 32);
            }
            break;
        case 2:                                         /* switch 1 */
            if ((M2C_FIELD(arg0, s16 *, 0x2A6) == 0) && (func_02028204(arg0 + 4, 5) != 0)) {
                func_02027698(arg0 + 4, 0x3C);
                func_02026ed4(arg0 + 4, -1);
                M2C_FIELD(arg0, s16 *, 0x2A4) = 3;
            } else {
                var_r4 = func_ov037_021fdf64(arg0);
            }
            break;
        case 3:                                         /* switch 1 */
            if (func_02027908(arg0 + 4) == 0) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 4;
            } else {
                func_02027698(arg0 + 4, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2A4) = 5;
            }
            break;
        case 4:                                         /* switch 1 */
            if (func_02082270(&data_0210c074, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 6;
                func_0204d8c0(&data_020ffcc0, 0);
                func_0204d8c0(&data_020ffcc0, 1);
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
                    if (func_02082270(&data_0210c074, 0) != 0) {
                        func_0204d878(&data_020ffcc0, 0);
                        func_0204d878(&data_020ffcc0, 1);
                        func_0204d8d8(&data_020ffcc0, 0, 3, 0xA, 0, 0, -1, 0);
                        func_0204d8d8(&data_020ffcc0, 1, 5, M2C_FIELD(&data_ov037_021fec5c, s16 *, 2), 0, 0, -1, 0);
                        M2C_FIELD(arg0, s16 *, 0x2AA) = 0xA;
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AA) - 1);
                    if ((s32) M2C_FIELD(arg0, s16 *, 0x2AA) <= 0) {
                        func_02027654(arg0 + 4, 0x3C);
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 2:                                     /* switch 2 */
                    if (func_02082270(&data_0210c074, 0) != 0) {
                        M2C_FIELD(arg0, s16 *, 0x2CE) = 2;
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 3:                                     /* switch 2 */
                    func_02027698(arg0 + 4, 0x3C);
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    break;
                case 4:                                     /* switch 2 */
                    if (func_02082270(&data_0210c074, 0) != 0) {
                        func_0204d8c0(&data_020ffcc0, 0);
                        func_0204d8c0(&data_020ffcc0, 1);
                        func_0204d878(&data_020ffcc0, 1);
                        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
                        M2C_FIELD(arg0, s16 *, 0x2A4) = 6;
                    }
                    break;
            }
            break;
        case 6:                                         /* switch 1 */
            func_0204d630(&data_020ffcc0);
            func_0204d220(&data_020ffcc0);
            var_r4 = 2;
            break;
    }
    func_0204e088(&data_020ffcc0);
    if (func_ov037_021feaa4(arg0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
