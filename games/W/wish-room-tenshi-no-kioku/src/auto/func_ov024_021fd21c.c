#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_02026674();                      /* extern */
M2C_UNK func_02026d7c();                      /* extern */
M2C_UNK func_0204d900();          /* extern */
M2C_UNK func_0205a62c();                   /* extern */
M2C_UNK func_0205af0c(); /* extern */
M2C_UNK func_02065134();                      /* extern */
M2C_UNK func_02065254();                      /* extern */
M2C_UNK func_0208dd4c(); /* extern */
s32 func_02097358();                       /* extern */
M2C_UNK func_020989c4();          /* extern */
s32 func_ov024_021fccd0();                    /* extern */
s32 func_ov024_021fd668();                    /* extern */
M2C_UNK func_ov024_021fde14();                /* extern */
M2C_UNK func_ov024_021fe3dc();                /* extern */
s32 func_ov024_021fea70();                    /* extern */
s32 func_ov024_02202638();                    /* extern */
M2C_UNK func_ov024_02202990();                /* extern */
M2C_UNK func_ov024_02203458();       /* extern */
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0211020c;

s32 func_ov024_021fd21c(void *arg0) {
    s32 var_r4;
    u16 temp_r0;
    u16 temp_r2;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x540) != 0) {
        func_02097358(&data_02104738);
        func_020989c4(&data_0211020c, 0);
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x540)           = 0;
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
        if (M2C_FIELD(arg0, s16 *, 0x544) == 0) {
            func_02065254(arg0);
        }
    }
    func_02065134(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B4) != 0) {
        return 1;
    }
    func_02026674(arg0 + 0xC);
    func_ov024_02202990(arg0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov024_021fccd0(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                func_0202657c(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov024_021fd668(arg0) != 0) {
                var_r4 = 2;
            }
            break;
        case 2:
            func_ov024_021fde14(arg0);
            break;
        case 3:
            func_ov024_021fe3dc(arg0);
            break;
        case 5:
            if (func_ov024_021fea70(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                var_r4                        = 2;
                func_0208dd4c(&data_021077c0, 0x27, 0);
            }
            break;
        case 4:
            M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
            temp_r2                                 = M2C_FIELD(arg0, u16 *, 0x2AE);
            if (temp_r2 == -1U) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = 5U;
            } else {
                M2C_FIELD(arg0, u16 *, 0x2AC) = temp_r2;
            }
            func_02026d7c(arg0 + 0xC);
            break;
    }
    func_ov024_02203458(arg0, -1);
    if (func_ov024_02202638(arg0) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 2);
        } else {
            func_020989c4(&data_0211020c, 3);
        }
        M2C_FIELD(arg0, s16 *, 0x524) = -1;
        var_r4                        = 1;
    }
    return var_r4;
}
