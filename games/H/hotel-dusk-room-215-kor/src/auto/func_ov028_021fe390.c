#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02027908();                          /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_0204dd7c();          /* extern */
M2C_UNK func_0205ab04();                   /* extern */
M2C_UNK func_0205b3e4(); /* extern */
M2C_UNK func_02065848();                      /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_0208a314();                         /* extern */
M2C_UNK func_0208f618(); /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_0209a464();          /* extern */
s32 func_ov028_021fd814();                    /* extern */
s32 func_ov028_021fe978();                    /* extern */
s32 func_ov028_021ffdc8();                    /* extern */
s32 func_ov028_022009a4();                    /* extern */
s32 func_ov028_022033fc();                    /* extern */
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021105f8;

s32 func_ov028_021fe390(void *arg0) {
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_0208a314(arg0 + 0x2E0);
    func_02026f90(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x6D0) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 0);
        }
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x6D0)           = 0;
        M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AE);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov028_021fd814(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                func_02026e98(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov028_021fe978(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 2:
            if (func_ov028_021ffdc8(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 3:
            if (func_ov028_022009a4(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                var_r4                        = 2;
                func_0208f618(&data_02107bac, 0x10, 0);
            }
            break;
    }
    if ((func_02028204(arg0 + 0xC, 5) != 0) && (func_02027908(arg0 + 0xC) != 0) && (func_02027908(arg0 + 0xC) != 3)) {
        func_02027698(arg0 + 0xC, 0x3C);
        func_02026ed4(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_02082270(&data_0210c074, 0) != 0)) {
        func_0208f618(&data_02107bac, 0x10, 0);
        var_r4 = 2;
    }
    func_02065848(arg0);
    if (func_ov028_022033fc(arg0) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
