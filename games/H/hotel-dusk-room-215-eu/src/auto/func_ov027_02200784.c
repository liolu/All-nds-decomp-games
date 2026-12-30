#include "m2c.h"

M2C_UNK func_0200a3b8(); /* extern */
M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_0204e0e8();          /* extern */
M2C_UNK func_0205ae60();                   /* extern */
M2C_UNK func_0205b740(); /* extern */
M2C_UNK func_02065b70();                            /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_0208f5c4(); /* extern */
s32 func_02098d00();                       /* extern */
M2C_UNK func_0209a500();          /* extern */
s32 func_ov027_02200174();                    /* extern */
s32 func_ov027_02200c78();                    /* extern */
s32 func_ov027_02201164();                    /* extern */
s32 func_ov027_022038a8();                    /* extern */
extern M2C_UNK data_02101140;
extern M2C_UNK data_02101494;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02113694;

s32 func_ov027_02200784(void *arg0) {
    s16 temp_r1;
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065b70();
    func_020275ec(arg0 + 0xC);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x448);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x448) = (s16) (temp_r1 - 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0xCAC) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 0);
        }
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0xCAC)           = 0;
        M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(&data_02101494);
        func_0205b740(&data_02101494, 0, 0);
        func_0205b740(&data_02101494, 1, 0);
        func_020274f4(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x448) = 0x1E;
    }
    if (M2C_FIELD(arg0, s16 *, 0x43C) == 0) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
        switch (temp_r0) {                              /* irregular */
            case 0:
                if (func_ov027_02200174(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                    func_020274f4(arg0 + 0xC, -1);
                }
                break;
            case 1:
                if (func_ov027_02200c78(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                }
                break;
            case 2:
                if (func_ov027_02201164(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                    var_r4                        = 2;
                    func_0208f5c4(&data_0210ac48, 0x10, 0);
                }
                break;
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x448) == 0) && (func_02028828(arg0 + 0xC, 0) != 0)) {
        func_02027cbc(arg0 + 0xC, 0x3C);
        func_02027530(arg0 + 0xC, -1);
        func_0200a3b8(&data_02101140, 1, 0x10, 0x15);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_02082d64(&data_0210f110, 0) != 0)) {
        func_0208f5c4(&data_0210ac48, 0x10, 0);
        var_r4 = 2;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) == 0) && (func_ov027_022038a8(arg0) != 0)) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
