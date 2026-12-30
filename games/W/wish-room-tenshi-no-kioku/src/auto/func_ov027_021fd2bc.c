#include "m2c.h"

M2C_UNK func_0200a30c(); /* extern */
M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02026d00();             /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_0204d900();          /* extern */
M2C_UNK func_0205a62c();                   /* extern */
M2C_UNK func_0205af0c(); /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_020819a0();              /* extern */
M2C_UNK func_0208dd4c(); /* extern */
s32 func_02097358();                       /* extern */
M2C_UNK func_020989c4();          /* extern */
s32 func_ov027_021fccb4();                    /* extern */
s32 func_ov027_021fd790();                    /* extern */
s32 func_ov027_021fdc7c();                    /* extern */
s32 func_ov027_022003c0();                    /* extern */
extern M2C_UNK data_020fe160;
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211020c;

s32 func_ov027_021fd2bc(void *arg0) {
    s16 temp_r1;
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065134();
    func_02026674(arg0 + 0xC);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x448);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x448) = (s16) (temp_r1 - 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0xCAC) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 0);
        }
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0xCAC)           = 0;
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
        func_0202657c(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x448) = 0x1E;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_ov027_021fccb4(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                func_0202657c(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov027_021fd790(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
            }
            break;
        case 2:
            if (func_ov027_021fdc7c(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                var_r4                        = 2;
                func_0208dd4c(&data_021077c0, 0x10, 0);
            }
            break;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x448) == 0) && (func_0202786c(arg0 + 0xC, 0) != 0)) {
        func_02026d00(arg0 + 0xC, 0x3C);
        func_020265b8(arg0 + 0xC, -1);
        func_0200a30c(&data_020fe160, 1, 0x10, 0x15);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_020819a0(&data_0210bc88, 0) != 0)) {
        func_0208dd4c(&data_021077c0, 0x10, 0);
        var_r4 = 2;
    }
    if (func_ov027_022003c0(arg0) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
