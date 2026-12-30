#include "m2c.h"

M2C_UNK func_0200afb0();                   /* extern */
M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_ov005_021fdfb4();                    /* extern */
s32 func_ov005_021fee70();                    /* extern */
s32 func_ov005_021ff318();                    /* extern */
extern M2C_UNK data_020fdc6c;

s32 func_ov005_021fdd98(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    func_02065848();
    func_02026f90(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02026e98(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s8 *, 0x72C)  = 1;
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            break;
        case 1:
            var_r4 = func_ov005_021fdfb4(arg0);
            break;
        case 2:
            var_r4 = func_ov005_021fee70(arg0);
            break;
        case 3:
            var_r4 = func_ov005_021ff318(arg0);
            break;
    }
    if ((func_02028204(arg0 + 0xC, 5) != 0) && (M2C_FIELD(arg0, s16 *, 0x2A8) != 3)) {
        func_02026ed4(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x30C);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x30C) = (s16) (temp_r1 - 1);
        if (M2C_FIELD(arg0, s16 *, 0x30C) == 0) {
            func_0200afb0(&data_020fdc6c);
        }
    }
    return var_r4;
}
