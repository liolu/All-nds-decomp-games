#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_0208a314();                         /* extern */
M2C_UNK func_0208f618(); /* extern */
s32 func_ov016_021fd71c();                    /* extern */
s32 func_ov016_021ff7f8();                    /* extern */
s32 func_ov016_021ffd80();                    /* extern */
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;

s32 func_ov016_021fdb84(void *arg0) {
    s32 var_r4;
    u16 temp_r1;

    var_r4 = 0;
    func_02065848();
    func_02026f90(arg0 + 0xC);
    func_0208a314(arg0 + 0x2DC);
    if (M2C_FIELD(arg0, s16 *, 0x518) == 0) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0x2A8);
        switch (temp_r1) {
            default:
                break;
            case 0:
                if (func_ov016_021fd71c(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                    func_02026e98(arg0 + 0xC, -1);
                }
                break;
            case 1:
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (temp_r1 + 1);
                break;
            case 2:
                if (func_ov016_021ff7f8(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                }
                break;
            case 3:
                if (func_ov016_021ffd80(arg0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                    var_r4                        = 2;
                    func_0208f618(&data_02107bac, 0x10, 0);
                }
                break;
        }
    }
    if (func_02028204(arg0 + 0xC, 5) != 0) {
        func_02027698(arg0 + 0xC, 0x3C);
        func_02026ed4(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x518) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x518) != 0) && (func_02082270(&data_0210c074, 0) != 0)) {
        func_0208f618(&data_02107bac, 0x10, 0);
        var_r4 = 2;
    }
    return var_r4;
}
