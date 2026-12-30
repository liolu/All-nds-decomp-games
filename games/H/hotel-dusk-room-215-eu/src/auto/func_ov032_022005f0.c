#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
M2C_UNK func_02027cbc();             /* extern */
M2C_UNK func_02027f04();                 /* extern */
s32 func_02027f50();                          /* extern */
M2C_UNK func_020280f4();             /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_0204e0e8();          /* extern */
M2C_UNK func_0205ae60();                   /* extern */
M2C_UNK func_0205b740(); /* extern */
M2C_UNK func_02065a08();    /* extern */
M2C_UNK func_02065b70();                            /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_0208f5c4(); /* extern */
s32 func_02098d00();                       /* extern */
M2C_UNK func_0209a500();          /* extern */
s32 func_ov032_0220012c();                    /* extern */
s32 func_ov032_022009c0();                    /* extern */
s32 func_ov032_02200cb0();                    /* extern */
s32 func_ov032_022018f4();                    /* extern */
s32 func_ov032_022019b0();                    /* extern */
extern M2C_UNK data_02101494;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02113694;

s32 func_ov032_022005f0(void *arg0) {
    s16 temp_r1;
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065b70();
    func_020275ec(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x468) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 0);
        }
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x468)           = 0;
        M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(&data_02101494);
        func_0205b740(&data_02101494, 0, 0);
        func_0205b740(&data_02101494, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AE);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            if (func_ov032_0220012c(arg0) != 0) {
                func_020274f4(arg0 + 0xC, -1);
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 1:                                         /* switch 1 */
            if (func_ov032_022009c0(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = 5U;
            }
            break;
        case 2:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x452) = (s16) (M2C_FIELD(arg0, s16 *, 0x452) - 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x452) <= 0) {
                M2C_FIELD(arg0, s16 *, 0x452) = 0;
                M2C_FIELD(arg0, s16 *, 0x466) = 1;
                M2C_FIELD(arg0, u16 *, 0x2AE) = 3U;
            }
            break;
        case 3:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x466) = 2;
            func_02065a08(arg0, 1, 0xE);
            M2C_FIELD(arg0, u16 *, 0x2AE) = 4U;
            break;
        case 4:                                         /* switch 1 */
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x452);
            switch (temp_r1) {                          /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_020274f4(arg0 + 0xC, -1);
                    M2C_FIELD(arg0, s16 *, 0x452) = (s16) (M2C_FIELD(arg0, s16 *, 0x452) + 1);
                    break;
                case 30:                                    /* switch 2 */
                    func_02065a08(arg0, 1, 2);
                    M2C_FIELD(arg0, s16 *, 0x452) = 0;
                    M2C_FIELD(arg0, u16 *, 0x2AE) = 1U;
                    break;
                default:                                    /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x452) = (s16) (temp_r1 + 1);
                    break;
            }
            break;
        case 5:                                         /* switch 1 */
            if (func_ov032_02200cb0(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                var_r4                        = 2;
                func_0208f5c4(&data_0210ac48, 0x10, 0);
            }
            break;
    }
    if (func_02028828(arg0 + 0xC, 5) != 0) {
        func_02027cbc(arg0 + 0xC, 0x3C);
        func_02027530(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_02082d64(&data_0210f110, 0) != 0)) {
        func_0208f5c4(&data_0210ac48, 0x10, 0);
        if (func_02027f50(arg0 + 0xC) != 0) {
            func_02027f04(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x43C));
        }
        var_r4 = 2;
    }
    if (func_ov032_022018f4(arg0) != 0) {
        func_020280f4(arg0 + 0xC, 0);
    }
    func_020280f4(arg0 + 0xC, 1);
    if (func_ov032_022019b0(arg0) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
