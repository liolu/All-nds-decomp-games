#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02026d00();             /* extern */
s32 func_02026f70();                          /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_0204d900();          /* extern */
M2C_UNK func_0205a62c();                   /* extern */
M2C_UNK func_0205af0c(); /* extern */
M2C_UNK func_02065134();                      /* extern */
s32 func_020819a0();              /* extern */
M2C_UNK func_02089a44();                         /* extern */
M2C_UNK func_0208dd4c(); /* extern */
s32 func_02097358();                       /* extern */
M2C_UNK func_020989c4();          /* extern */
s32 func_ov028_021fcd94();                    /* extern */
s32 func_ov028_021fdef0();                    /* extern */
s32 func_ov028_021ff3e0();                    /* extern */
s32 func_ov028_021fffbc();                    /* extern */
s32 func_ov028_02202a14();                    /* extern */
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211020c;

s32 func_ov028_021fd908(void *arg0) {
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02089a44(arg0 + 0x2E0);
    func_02026674(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x6D0) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 0);
        }
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x6D0)           = 0;
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AE);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov028_021fcd94(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                func_0202657c(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov028_021fdef0(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 2:
            if (func_ov028_021ff3e0(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 3:
            if (func_ov028_021fffbc(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                var_r4                        = 2;
                func_0208dd4c(&data_021077c0, 0x10, 0);
            }
            break;
    }
    if ((func_0202786c(arg0 + 0xC, 5) != 0) && (func_02026f70(arg0 + 0xC) != 0) && (func_02026f70(arg0 + 0xC) != 3)) {
        func_02026d00(arg0 + 0xC, 0x3C);
        func_020265b8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_020819a0(&data_0210bc88, 0) != 0)) {
        func_0208dd4c(&data_021077c0, 0x10, 0);
        var_r4 = 2;
    }
    func_02065134(arg0);
    if (func_ov028_02202a14(arg0) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
