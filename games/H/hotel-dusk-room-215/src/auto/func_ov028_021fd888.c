#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02026e90();                          /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_0204d480();          /* extern */
M2C_UNK func_0205a1ac();                   /* extern */
M2C_UNK func_0205aa8c(); /* extern */
M2C_UNK func_02064c80();                      /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_020895f4();                         /* extern */
M2C_UNK func_0208dc80(); /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_020989bc();          /* extern */
s32 func_ov028_021fcd14();                    /* extern */
s32 func_ov028_021fde70();                    /* extern */
s32 func_ov028_021ff360();                    /* extern */
s32 func_ov028_021fff3c();                    /* extern */
s32 func_ov028_02202994();                    /* extern */
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211018c;

s32 func_ov028_021fd888(void *arg0) {
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_020895f4(arg0 + 0x2E0);
    func_02026594(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x6D0) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 0);
        }
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x6D0)           = 0;
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AE);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov028_021fcd14(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                func_0202649c(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov028_021fde70(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 2:
            if (func_ov028_021ff360(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
            }
            break;
        case 3:
            if (func_ov028_021fff3c(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 1);
                var_r4                        = 2;
                func_0208dc80(&data_02107740, 0x10, 0);
            }
            break;
    }
    if ((func_0202778c(arg0 + 0xC, 5) != 0) && (func_02026e90(arg0 + 0xC) != 0) && (func_02026e90(arg0 + 0xC) != 3)) {
        func_02026c20(arg0 + 0xC, 0x3C);
        func_020264d8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x43C) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x43C) != 0) && (func_02081550(&data_0210bc08, 0) != 0)) {
        func_0208dc80(&data_02107740, 0x10, 0);
        var_r4 = 2;
    }
    func_02064c80(arg0);
    if (func_ov028_02202994(arg0) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 2);
        }
        var_r4 = 1;
    }
    return var_r4;
}
