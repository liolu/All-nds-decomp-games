#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_020895f4();                         /* extern */
M2C_UNK func_0208dc80(); /* extern */
s32 func_ov016_021fcc1c();                    /* extern */
s32 func_ov016_021feccc();                    /* extern */
s32 func_ov016_021ff178();                    /* extern */
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;

s32 func_ov016_021fd07c(void *arg0) {
    s32 var_r4;
    u16 temp_r1;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    func_020895f4(arg0 + 0x2DC);
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x2A8);
    switch (temp_r1) {
        default:
            break;
        case 0:
            if (func_ov016_021fcc1c(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                func_0202649c(arg0 + 0xC, -1);
            }
            break;
        case 1:
            M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (temp_r1 + 1);
            break;
        case 2:
            if (func_ov016_021feccc(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
            }
            break;
        case 3:
            if (func_ov016_021ff178(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                var_r4                        = 2;
                func_0208dc80(&data_02107740, 0x10, 0);
            }
            break;
    }
    if (func_0202778c(arg0 + 0xC, 5) != 0) {
        func_02026c20(arg0 + 0xC, 0x3C);
        func_020264d8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x518) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x518) != 0) && (func_02081550(&data_0210bc08, 0) != 0)) {
        func_0208dc80(&data_02107740, 0x10, 0);
        var_r4 = 2;
    }
    return var_r4;
}
