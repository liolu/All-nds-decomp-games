#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                      /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_0208dc80(); /* extern */
s32 func_ov025_021fcda4();                    /* extern */
s32 func_ov025_021fd71c();                    /* extern */
s32 func_ov025_021fe138();                    /* extern */
s32 func_ov025_021fe140();                    /* extern */
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;

s32 func_ov025_021fd3bc(void *arg0) {
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02064c80();
    if ((M2C_FIELD(arg0, u8 *, 0x444) == 0) && (M2C_FIELD(arg0, u8 *, 0x43E) == 0)) {
        func_02026594(arg0 + 0xC);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AA);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov025_021fcda4(arg0) != 0) {
                func_0202649c(arg0 + 0xC, -1);
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 1:
            if (func_ov025_021fd71c(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 2:
            if (func_ov025_021fe138(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 3:
            if (func_ov025_021fe140(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
                var_r4                        = 2;
                func_0208dc80(&data_02107740, 0x10, 0);
            }
            break;
    }
    if (func_0202778c(arg0 + 0xC, 5) != 0) {
        func_02026c20(arg0 + 0xC, 0x3C);
        M2C_FIELD(arg0, s16 *, 0x438) = 1;
        M2C_FIELD(arg0, u8 *, 0x444)  = 0U;
        M2C_FIELD(arg0, u8 *, 0x43E)  = 0U;
        func_020264d8(arg0 + 0xC, -1);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x438) != 0) && (func_02081550(&data_0210bc08, 0) != 0)) {
        func_0208dc80(&data_02107740, 0x10, 0);
        var_r4 = 2;
    }
    return var_r4;
}
