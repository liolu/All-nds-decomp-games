#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
M2C_UNK func_02027c78();             /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02027f2c();                          /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_0204d58c();                   /* extern */
M2C_UNK func_0204d99c();                   /* extern */
M2C_UNK func_0204dbe4();          /* extern */
M2C_UNK func_0204dc2c();          /* extern */
M2C_UNK func_0204dc44(); /* extern */
M2C_UNK func_0204e0e8();          /* extern */
s32 func_0204e2d8();              /* extern */
M2C_UNK func_0204e3f4();                   /* extern */
M2C_UNK func_0205ae60();                   /* extern */
M2C_UNK func_0205b740(); /* extern */
s32 func_02082d64();              /* extern */
s64 func_020c4f40();                                /* extern */
s32 func_ov037_022009a4();                    /* extern */
s32 func_ov037_022014e0();                    /* extern */
extern M2C_UNK data_02101494;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_ov037_022016bc;

s32 func_ov037_02200590(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_4;
    s16 temp_r1_5;
    s64 temp_ret;
    s32 var_r4;

    var_r4 = 0;
    func_020275ec(arg0 + 4);
    if (M2C_FIELD(arg0, s16 *, 0x2D0) != 0) {
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x2D0)           = 0;
        M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(&data_02101494);
        func_0205b740(&data_02101494, 0, 0);
        func_0205b740(&data_02101494, 1, 0);
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A4);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2AA);
            if ((s32) temp_r1_2 < 2) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (temp_r1_2 + 1);
            } else if ((func_0204e2d8(&data_02102d5c, 0) != 0) && (func_0204e2d8(&data_02102d5c, 1) != 0)) {
                func_020274f4(arg0 + 4, -1);
                func_02027c78(arg0 + 4, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                M2C_FIELD(arg0, s16 *, 0x2A4) = 1;
            }
            break;
        case 1:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AA) + 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2AA) > 0x3C) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 2;
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                temp_ret                      = func_020c4f40();
                M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) temp_ret;
                M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (temp_ret >> 32);
            }
            break;
        case 2:                                         /* switch 1 */
            if ((M2C_FIELD(arg0, s16 *, 0x2A6) == 0) && (func_02028828(arg0 + 4, 5) != 0)) {
                func_02027cbc(arg0 + 4, 0x3C);
                func_02027530(arg0 + 4, -1);
                M2C_FIELD(arg0, s16 *, 0x2A4) = 3;
            } else {
                var_r4 = func_ov037_022009a4(arg0);
            }
            break;
        case 3:                                         /* switch 1 */
            if (func_02027f2c(arg0 + 4) == 0) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 4;
            } else {
                func_02027cbc(arg0 + 4, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2A4) = 5;
            }
            break;
        case 4:                                         /* switch 1 */
            if (func_02082d64(&data_0210f110, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2A4) = 6;
                func_0204dc2c(&data_02102d5c, 0);
                func_0204dc2c(&data_02102d5c, 1);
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
                    if (func_02082d64(&data_0210f110, 0) != 0) {
                        func_0204dbe4(&data_02102d5c, 0);
                        func_0204dbe4(&data_02102d5c, 1);
                        func_0204dc44(&data_02102d5c, 0, 3, 0xA, 0, 0, -1, 0);
                        func_0204dc44(&data_02102d5c, 1, 5, M2C_FIELD(&data_ov037_022016bc, s16 *, 2), 0, 0, -1, 0);
                        M2C_FIELD(arg0, s16 *, 0x2AA) = 0xA;
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AA) - 1);
                    if ((s32) M2C_FIELD(arg0, s16 *, 0x2AA) <= 0) {
                        func_02027c78(arg0 + 4, 0x3C);
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 2:                                     /* switch 2 */
                    if (func_02082d64(&data_0210f110, 0) != 0) {
                        M2C_FIELD(arg0, s16 *, 0x2CE) = 2;
                        M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    }
                    break;
                case 3:                                     /* switch 2 */
                    func_02027cbc(arg0 + 4, 0x3C);
                    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
                    break;
                case 4:                                     /* switch 2 */
                    if (func_02082d64(&data_0210f110, 0) != 0) {
                        func_0204dc2c(&data_02102d5c, 0);
                        func_0204dc2c(&data_02102d5c, 1);
                        func_0204dbe4(&data_02102d5c, 1);
                        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
                        M2C_FIELD(arg0, s16 *, 0x2A4) = 6;
                    }
                    break;
            }
            break;
        case 6:                                         /* switch 1 */
            func_0204d99c(&data_02102d5c);
            func_0204d58c(&data_02102d5c);
            var_r4 = 2;
            break;
    }
    func_0204e3f4(&data_02102d5c);
    if (func_ov037_022014e0(arg0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
