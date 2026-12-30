#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                      /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_02065b70();                            /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_0208f5c4(); /* extern */
s32 func_ov025_022002e4();                    /* extern */
s32 func_ov025_02200c64();                    /* extern */
s32 func_ov025_02201680();                    /* extern */
s32 func_ov025_02201688();                    /* extern */
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;

s32 func_ov025_02200904(void *arg0) {
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065b70();
    if ((M2C_FIELD(arg0, u8 *, 0x444) == 0) && (M2C_FIELD(arg0, u8 *, 0x43E) == 0)) {
        func_020275ec(arg0 + 0xC);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AA);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov025_022002e4(arg0) != 0) {
                func_020274f4(arg0 + 0xC, -1);
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 1:
            if (func_ov025_02200c64(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 2:
            if (func_ov025_02201680(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
            }
            break;
        case 3:
            if (func_ov025_02201688(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2AA) = (u16) (M2C_FIELD(arg0, u16 *, 0x2AA) + 1);
                var_r4                        = 2;
                func_0208f5c4(&data_0210ac48, 0x10, 0);
            }
            break;
    }
    if (func_02028828(arg0 + 0xC, 5) != 0) {
        func_02027cbc(arg0 + 0xC, 0x3C);
        M2C_FIELD(arg0, s16 *, 0x438) = 1;
        M2C_FIELD(arg0, u8 *, 0x444)  = 0U;
        M2C_FIELD(arg0, u8 *, 0x43E)  = 0U;
        func_02027530(arg0 + 0xC, -1);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x438) != 0) && (func_02082d64(&data_0210f110, 0) != 0)) {
        func_0208f5c4(&data_0210ac48, 0x10, 0);
        var_r4 = 2;
    }
    return var_r4;
}
