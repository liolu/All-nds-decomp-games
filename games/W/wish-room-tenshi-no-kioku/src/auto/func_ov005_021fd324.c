#include "m2c.h"

M2C_UNK func_0200b0c8();                   /* extern */
M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026674();                         /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_ov005_021fd540();                    /* extern */
s32 func_ov005_021fe3fc();                    /* extern */
s32 func_ov005_021fe9c4();                    /* extern */
extern M2C_UNK data_020fdd18;

s32 func_ov005_021fd324(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    func_02065134();
    func_02026674(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0202657c(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s8 *, 0x72C)  = 1;
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            break;
        case 1:
            var_r4 = func_ov005_021fd540(arg0);
            break;
        case 2:
            var_r4 = func_ov005_021fe3fc(arg0);
            break;
        case 3:
            var_r4 = func_ov005_021fe9c4(arg0);
            break;
    }
    if ((func_0202786c(arg0 + 0xC, 5) != 0) && (M2C_FIELD(arg0, s16 *, 0x2A8) != 3)) {
        func_020265b8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x30C);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x30C) = (s16) (temp_r1 - 1);
        if (M2C_FIELD(arg0, s16 *, 0x30C) == 0) {
            func_0200b0c8(&data_020fdd18);
        }
    }
    return var_r4;
}
