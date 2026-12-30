#include "m2c.h"

M2C_UNK func_0200b174();                   /* extern */
M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_02065b70();                            /* extern */
s32 func_ov005_02200a08();                    /* extern */
s32 func_ov005_022018c4();                    /* extern */
s32 func_ov005_02201e8c();                    /* extern */
extern M2C_UNK data_02100d0c;

s32 func_ov005_022007ec(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    func_02065b70();
    func_020275ec(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020274f4(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s8 *, 0x72C)  = 1;
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            break;
        case 1:
            var_r4 = func_ov005_02200a08(arg0);
            break;
        case 2:
            var_r4 = func_ov005_022018c4(arg0);
            break;
        case 3:
            var_r4 = func_ov005_02201e8c(arg0);
            break;
    }
    if ((func_02028828(arg0 + 0xC, 5) != 0) && (M2C_FIELD(arg0, s16 *, 0x2A8) != 3)) {
        func_02027530(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x30C);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x30C) = (s16) (temp_r1 - 1);
        if (M2C_FIELD(arg0, s16 *, 0x30C) == 0) {
            func_0200b174(&data_02100d0c);
        }
    }
    return var_r4;
}
