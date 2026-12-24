#include "m2c.h"

M2C_UNK func_0200a2f0(); /* extern */
M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_0204d480();          /* extern */
M2C_UNK func_0205a1ac();                   /* extern */
M2C_UNK func_0205aa8c(); /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_0208dc80(); /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_020989bc();          /* extern */
s32 func_ov027_021fcc34();                    /* extern */
s32 func_ov027_021fd710();                    /* extern */
s32 func_ov027_021fdbfc();                    /* extern */
s32 func_ov027_02200340();                    /* extern */
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211018c;

s32 func_ov027_021fd23c(void *arg0) {
    s16 temp_r1;
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x448);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x448) = (s16) (temp_r1 - 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0xCAC) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 0);
        }
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0xCAC)           = 0;
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
        func_0202649c(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x448) = 0x1E;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_ov027_021fcc34(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                func_0202649c(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov027_021fd710(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
            }
            break;
        case 2:
            if (func_ov027_021fdbfc(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AC) + 1);
                var_r4                        = 2;
                func_0208dc80(&data_02107740, 0x10, 0);
            }
            break;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x448) == 0) && (func_0202778c(arg0 + 0xC, 0) != 0)) {
        func_02026c20(arg0 + 0xC, 0x3C);
        func_020264d8(arg0 + 0xC, -1);
        func_0200a2f0(&data_020fdc60, 1, 0x10, 0x15);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_02081550(&data_0210bc08, 0) != 0)) {
        func_0208dc80(&data_02107740, 0x10, 0);
        var_r4 = 2;
    }
    if (func_ov027_02200340(arg0) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
