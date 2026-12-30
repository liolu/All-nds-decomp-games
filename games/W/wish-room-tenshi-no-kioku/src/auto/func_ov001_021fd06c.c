#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02026d00();             /* extern */
M2C_UNK func_02026f48();             /* extern */
s32 func_02026f94();                          /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_ov001_021fd2b4();                    /* extern */
s32 func_ov001_021fd3c4();                    /* extern */
s32 func_ov001_021fd6cc();                    /* extern */

s32 func_ov001_021fd06c(void *arg0) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r4;
    void *temp_r0_3;

    var_r4 = 0;
    func_02065134();
    func_02026674(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
            func_0202657c(arg0 + 0xC, -1);
            break;
        case 3:
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x2AC) + 1;
            M2C_FIELD(arg0, s32 *, 0x2AC) = temp_r0_2;
            if (temp_r0_2 > 0x1E) {
                M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
                M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
            }
            break;
        case 1:
            var_r4 = func_ov001_021fd2b4(arg0);
            break;
        case 2:
            var_r4 = func_ov001_021fd3c4(arg0);
            break;
        case 4:
            var_r4 = func_ov001_021fd6cc(arg0);
            break;
    }
    if (func_0202786c(arg0 + 0xC, 5) != 0) {
        func_02026d00(arg0 + 0xC, 0x3C);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 4;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        if (func_02026f94(arg0 + 0xC) != 0) {
            var_r1 = 0;
            if (M2C_FIELD(arg0, u8 *, 0x2C0) != 0) {
                var_r1 = 1;
            }
            if (M2C_FIELD(arg0, u8 *, 0x2C1) != 0) {
                var_r1 = 1;
            }
            if (M2C_FIELD(arg0, u8 *, 0x2C2) != 0) {
                var_r1 = 1;
            }
            temp_r0_3 = arg0 + 0xC;
            if (var_r1 != 0) {
                func_02026f48(temp_r0_3, 1);
            } else {
                func_02026f48(temp_r0_3, 2);
            }
        }
    }
    return var_r4;
}
