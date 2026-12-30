#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_020275ec();                      /* extern */
M2C_UNK func_02027d38();                      /* extern */
M2C_UNK func_0204e0e8();          /* extern */
M2C_UNK func_0205ae60();                   /* extern */
M2C_UNK func_0205b740(); /* extern */
M2C_UNK func_02065b70();                      /* extern */
M2C_UNK func_02065c90();                      /* extern */
M2C_UNK func_0208f5c4(); /* extern */
s32 func_02098d00();                       /* extern */
M2C_UNK func_0209a500();          /* extern */
s32 func_ov024_02200190();                    /* extern */
s32 func_ov024_02200b78();                    /* extern */
M2C_UNK func_ov024_02201324();                /* extern */
M2C_UNK func_ov024_02201908();                /* extern */
s32 func_ov024_02201fbc();                    /* extern */
s32 func_ov024_02205b84();                    /* extern */
M2C_UNK func_ov024_02205edc();                /* extern */
M2C_UNK func_ov024_022069a4();       /* extern */
extern M2C_UNK data_02101494;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_02113694;

s32 func_ov024_022006e4(void *arg0) {
    s32 var_r4;
    u16 temp_r0;
    u16 temp_r2;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x540) != 0) {
        func_02098d00(&data_02107b98);
        func_0209a500(&data_02113694, 0);
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x540)           = 0;
        M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(&data_02101494);
        func_0205b740(&data_02101494, 0, 0);
        func_0205b740(&data_02101494, 1, 0);
        if (M2C_FIELD(arg0, s16 *, 0x544) == 0) {
            func_02065c90(arg0);
        }
    }
    func_02065b70(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B4) != 0) {
        return 1;
    }
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 3;
    *(volatile u16 *) 0x0400000a = (*(volatile u16 *) 0x0400000a & ~3) | 3;
    *(volatile u16 *) 0x0400000c = (*(volatile u16 *) 0x0400000c & ~3) | 3;
    *(volatile u16 *) 0x0400000e = (*(volatile u16 *) 0x0400000e & ~3) | 3;
    func_020275ec(arg0 + 0xC);
    func_ov024_02205edc(arg0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov024_02200190(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                func_020274f4(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov024_02200b78(arg0) != 0) {
                var_r4 = 2;
            }
            break;
        case 2:
            func_ov024_02201324(arg0);
            break;
        case 3:
            func_ov024_02201908(arg0);
            break;
        case 5:
            if (func_ov024_02201fbc(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                var_r4                        = 2;
                func_0208f5c4(&data_0210ac48, 0x27, 0);
            }
            break;
        case 4:
            M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = 0;
            temp_r2                                 = M2C_FIELD(arg0, u16 *, 0x2AE);
            if (temp_r2 == -1U) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = 5U;
            } else {
                M2C_FIELD(arg0, u16 *, 0x2AC) = temp_r2;
            }
            func_02027d38(arg0 + 0xC);
            break;
    }
    func_ov024_022069a4(arg0, -1);
    if (func_ov024_02205b84(arg0) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 2);
        } else {
            func_0209a500(&data_02113694, 3);
        }
        M2C_FIELD(arg0, s16 *, 0x524) = -1;
        var_r4                        = 1;
    }
    return var_r4;
}
