#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026f90();                      /* extern */
M2C_UNK func_02027714();                      /* extern */
M2C_UNK func_0204dd7c();          /* extern */
M2C_UNK func_0205ab04();                   /* extern */
M2C_UNK func_0205b3e4(); /* extern */
M2C_UNK func_02065848();                      /* extern */
M2C_UNK func_02065968();                      /* extern */
M2C_UNK func_0208f618(); /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_0209a464();          /* extern */
s32 func_ov024_021fd750();                    /* extern */
s32 func_ov024_021fe138();                    /* extern */
M2C_UNK func_ov024_021fe8e4();                /* extern */
M2C_UNK func_ov024_021feec8();                /* extern */
s32 func_ov024_021ff57c();                    /* extern */
s32 func_ov024_02203144();                    /* extern */
M2C_UNK func_ov024_0220349c();                /* extern */
M2C_UNK func_ov024_02203f64();       /* extern */
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_021105f8;

s32 func_ov024_021fdca4(void *arg0) {
    s32 var_r4;
    u16 temp_r0;
    u16 temp_r2;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x540) != 0) {
        func_02098c64(&data_02104afc);
        func_0209a464(&data_021105f8, 0);
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x540)           = 0;
        M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
        if (M2C_FIELD(arg0, s16 *, 0x544) == 0) {
            func_02065968(arg0);
        }
    }
    func_02065848(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B4) != 0) {
        return 1;
    }
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 3;
    *(volatile u16 *) 0x0400000a = (*(volatile u16 *) 0x0400000a & ~3) | 3;
    *(volatile u16 *) 0x0400000c = (*(volatile u16 *) 0x0400000c & ~3) | 3;
    *(volatile u16 *) 0x0400000e = (*(volatile u16 *) 0x0400000e & ~3) | 3;
    func_02026f90(arg0 + 0xC);
    func_ov024_0220349c(arg0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov024_021fd750(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                func_02026e98(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov024_021fe138(arg0) != 0) {
                var_r4 = 2;
            }
            break;
        case 2:
            func_ov024_021fe8e4(arg0);
            break;
        case 3:
            func_ov024_021feec8(arg0);
            break;
        case 5:
            if (func_ov024_021ff57c(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                var_r4                        = 2;
                func_0208f618(&data_02107bac, 0x27, 0);
            }
            break;
        case 4:
            M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = 0;
            temp_r2                                 = M2C_FIELD(arg0, u16 *, 0x2AE);
            if (temp_r2 == -1U) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = 5U;
            } else {
                M2C_FIELD(arg0, u16 *, 0x2AC) = temp_r2;
            }
            func_02027714(arg0 + 0xC);
            break;
    }
    func_ov024_02203f64(arg0, -1);
    if (func_ov024_02203144(arg0) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 2);
        } else {
            func_0209a464(&data_021105f8, 3);
        }
        M2C_FIELD(arg0, s16 *, 0x524) = -1;
        var_r4                        = 1;
    }
    return var_r4;
}
