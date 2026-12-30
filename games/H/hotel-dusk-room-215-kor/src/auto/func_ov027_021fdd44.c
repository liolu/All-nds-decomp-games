#include "m2c.h"

M2C_UNK func_0200a300(); /* extern */
M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_0204dd7c();          /* extern */
M2C_UNK func_0205ab04();                   /* extern */
M2C_UNK func_0205b3e4(); /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_0208f618(); /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_0209a464();          /* extern */
s32 func_ov027_021fd734();                    /* extern */
s32 func_ov027_021fe238();                    /* extern */
s32 func_ov027_021fe724();                    /* extern */
s32 func_ov027_02200e68();                    /* extern */
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021105f8;

s32 func_ov027_021fdd44(void *arg0) {
    s16 temp_r1;
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065848();
    func_02026f90(arg0 + 0xC);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x448);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x448) = (s16) (temp_r1 - 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0xCAC) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 0);
        }
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0xCAC)           = 0;
        M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
        func_02026e98(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x448) = 0x1E;
    }
    if (M2C_FIELD(arg0, s16 *, 0x43C) == 0) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
        switch (temp_r0) {                              /* irregular */
            case 0:
                if (func_ov027_021fd734(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                    func_02026e98(arg0 + 0xC, -1);
                }
                break;
            case 1:
                if (func_ov027_021fe238(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                }
                break;
            case 2:
                if (func_ov027_021fe724(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                    var_r4                        = 2;
                    func_0208f618(&data_02107bac, 0x10, 0);
                }
                break;
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x448) == 0) && (func_02028204(arg0 + 0xC, 0) != 0)) {
        func_02027698(arg0 + 0xC, 0x3C);
        func_02026ed4(arg0 + 0xC, -1);
        func_0200a300(&data_020fe0a0, 1, 0x10, 0x15);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_02082270(&data_0210c074, 0) != 0)) {
        func_0208f618(&data_02107bac, 0x10, 0);
        var_r4 = 2;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) == 0) && (func_ov027_02200e68(arg0) != 0)) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
