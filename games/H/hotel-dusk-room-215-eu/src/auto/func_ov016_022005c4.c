#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_02065b70();                            /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_0208ae08();                         /* extern */
M2C_UNK func_0208f5c4(); /* extern */
s32 func_ov016_0220015c();                    /* extern */
s32 func_ov016_02202238();                    /* extern */
s32 func_ov016_022027c0();                    /* extern */
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;

s32 func_ov016_022005c4(void *arg0) {
    s32 var_r4;
    u16 temp_r1;

    var_r4 = 0;
    func_02065b70();
    func_020275ec(arg0 + 0xC);
    func_0208ae08(arg0 + 0x2DC);
    if (M2C_FIELD(arg0, s16 *, 0x518) == 0) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0x2A8);
        switch (temp_r1) {
            default:
                break;
            case 0:
                if (func_ov016_0220015c(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                    func_020274f4(arg0 + 0xC, -1);
                }
                break;
            case 1:
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (temp_r1 + 1);
                break;
            case 2:
                if (func_ov016_02202238(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                }
                break;
            case 3:
                if (func_ov016_022027c0(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                    var_r4                        = 2;
                    func_0208f5c4(&data_0210ac48, 0x10, 0);
                }
                break;
        }
    }
    if (func_02028828(arg0 + 0xC, 5) != 0) {
        func_02027cbc(arg0 + 0xC, 0x3C);
        func_02027530(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x518) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x518) != 0) && (func_02082d64(&data_0210f110, 0) != 0)) {
        func_0208f5c4(&data_0210ac48, 0x10, 0);
        var_r4 = 2;
    }
    return var_r4;
}
