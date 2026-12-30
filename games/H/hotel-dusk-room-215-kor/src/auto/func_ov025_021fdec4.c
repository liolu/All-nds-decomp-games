#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                      /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_0208f618(); /* extern */
s32 func_ov025_021fd8a4();                    /* extern */
s32 func_ov025_021fe224();                    /* extern */
s32 func_ov025_021fec40();                    /* extern */
s32 func_ov025_021fec48();                    /* extern */
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;

s32 func_ov025_021fdec4(void *arg0) {
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065848();
    if ((M2C_FIELD(arg0, u8 *, 0x444) == 0) && (M2C_FIELD(arg0, u8 *, 0x43E) == 0)) {
        func_02026f90(arg0 + 0xC);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AA);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov025_021fd8a4(arg0) != 0) {
                func_02026e98(arg0 + 0xC, -1);
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 1:
            if (func_ov025_021fe224(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 2:
            if (func_ov025_021fec40(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 3:
            if (func_ov025_021fec48(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
                var_r4                        = 2;
                func_0208f618(&data_02107bac, 0x10, 0);
            }
            break;
    }
    if (func_02028204(arg0 + 0xC, 5) != 0) {
        func_02027698(arg0 + 0xC, 0x3C);
        M2C_FIELD(arg0, s16 *, 0x438) = 1;
        M2C_FIELD(arg0, u8 *, 0x444)  = 0U;
        M2C_FIELD(arg0, u8 *, 0x43E)  = 0U;
        func_02026ed4(arg0 + 0xC, -1);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x438) != 0) && (func_02082270(&data_0210c074, 0) != 0)) {
        func_0208f618(&data_02107bac, 0x10, 0);
        var_r4 = 2;
    }
    return var_r4;
}
