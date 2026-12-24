#include "m2c.h"

M2C_UNK func_0200b0ac();                   /* extern */
M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_ov005_021fd4c0();                    /* extern */
s32 func_ov005_021fe37c();                    /* extern */
s32 func_ov005_021fe944();                    /* extern */
extern M2C_UNK data_020fd82c;

s32 func_ov005_021fd2a4(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0202649c(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s8 *, 0x72C)  = 1;
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            break;
        case 1:
            var_r4 = func_ov005_021fd4c0(arg0);
            break;
        case 2:
            var_r4 = func_ov005_021fe37c(arg0);
            break;
        case 3:
            var_r4 = func_ov005_021fe944(arg0);
            break;
    }
    if ((func_0202778c(arg0 + 0xC, 5) != 0) && (M2C_FIELD(arg0, s16 *, 0x2A8) != 3)) {
        func_020264d8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x30C);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x30C) = (s16) (temp_r1 - 1);
        if (M2C_FIELD(arg0, s16 *, 0x30C) == 0) {
            func_0200b0ac(&data_020fd82c);
        }
    }
    return var_r4;
}
