#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
M2C_UNK func_02027698();             /* extern */
M2C_UNK func_020278e0();                 /* extern */
s32 func_0202792c();                          /* extern */
M2C_UNK func_02027ad0();             /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_0204dd7c();          /* extern */
M2C_UNK func_0205ab04();                   /* extern */
M2C_UNK func_0205b3e4(); /* extern */
M2C_UNK func_020656e0();    /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_0208f618(); /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_0209a464();          /* extern */
s32 func_ov032_021fd6ec();                    /* extern */
s32 func_ov032_021fdf80();                    /* extern */
s32 func_ov032_021fe270();                    /* extern */
s32 func_ov032_021feeb4();                    /* extern */
s32 func_ov032_021fef70();                    /* extern */
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021105f8;

s32 func_ov032_021fdbb0(void *arg0) {
    s16 temp_r1;
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065848();
    func_02026f90(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x468) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 0);
        }
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x468)           = 0;
        M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AE);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            if (func_ov032_021fd6ec(arg0) != 0) {
                func_02026e98(arg0 + 0xC, -1);
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 1:                                         /* switch 1 */
            if (func_ov032_021fdf80(arg0) != 0) {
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
            func_020656e0(arg0, 1, 0xE);
            M2C_FIELD(arg0, u16 *, 0x2AE) = 4U;
            break;
        case 4:                                         /* switch 1 */
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x452);
            switch (temp_r1) {                          /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_02026e98(arg0 + 0xC, -1);
                    M2C_FIELD(arg0, s16 *, 0x452) = (s16) (M2C_FIELD(arg0, s16 *, 0x452) + 1);
                    break;
                case 30:                                    /* switch 2 */
                    func_020656e0(arg0, 1, 2);
                    M2C_FIELD(arg0, s16 *, 0x452) = 0;
                    M2C_FIELD(arg0, u16 *, 0x2AE) = 1U;
                    break;
                default:                                    /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0x452) = (s16) (temp_r1 + 1);
                    break;
            }
            break;
        case 5:                                         /* switch 1 */
            if (func_ov032_021fe270(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                var_r4                        = 2;
                func_0208f618(&data_02107bac, 0x10, 0);
            }
            break;
    }
    if (func_02028204(arg0 + 0xC, 5) != 0) {
        func_02027698(arg0 + 0xC, 0x3C);
        func_02026ed4(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_02082270(&data_0210c074, 0) != 0)) {
        func_0208f618(&data_02107bac, 0x10, 0);
        if (func_0202792c(arg0 + 0xC) != 0) {
            func_020278e0(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x43C));
        }
        var_r4 = 2;
    }
    if (func_ov032_021feeb4(arg0) != 0) {
        func_02027ad0(arg0 + 0xC, 0);
    }
    func_02027ad0(arg0 + 0xC, 1);
    if (func_ov032_021fef70(arg0) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
