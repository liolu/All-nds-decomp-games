#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02026cbc();             /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_ov004_021fd6c4();                    /* extern */
s32 func_ov004_021fd910();                    /* extern */
s32 func_ov004_021fd984();                    /* extern */
s32 func_ov004_021fd9dc();               /* extern */
s32 func_ov004_021fe440();                    /* extern */

s32 func_ov004_021fd4cc(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02065134();
    func_02026674(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02026cbc(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            break;
        case 1:
            var_r4 = func_ov004_021fd6c4(arg0);
            func_0202657c(arg0 + 0xC, -1);
            break;
        case 2:
            var_r4 = func_ov004_021fd910(arg0);
            break;
        case 3:
            var_r4 = func_ov004_021fd9dc(arg0, M2C_FIELD(arg0, s32 *, 0x958));
            break;
        case 4:
            var_r4 = func_ov004_021fd984(arg0);
            break;
        case 5:
        case 6:
            var_r4 = func_ov004_021fe440(arg0);
            break;
    }
    if (func_0202786c(arg0 + 0xC, 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_020265b8(arg0 + 0xC, -1);
    }
    return var_r4;
}
