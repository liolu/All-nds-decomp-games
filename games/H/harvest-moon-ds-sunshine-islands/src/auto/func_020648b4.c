#include "m2c.h"

M2C_UNK func_02054bb8();     /* extern */
M2C_UNK func_0205b550();              /* extern */
s32 func_0205ed0c();                    /* extern */
s32 func_0205f184();                             /* extern */
M2C_UNK func_ov002_021d0f8c(); /* extern */
extern M2C_UNK data_020c0bdc;
extern s32 data_020f57b8;
extern void *data_02150a9c;

s32 func_020648b4(void *arg0, s32 arg1) {
    M2C_UNK *var_r2;
    s32 temp_r0_2;
    s32 var_r5;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x6C);
    var_r5  = 0;
    switch (temp_r0) {
        default:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
            if (arg1 == 0) {
                func_0205b550(data_02150a9c + 4, arg0);
                func_ov002_021d0f8c(M2C_FIELD(data_02150a9c, s32 *, 0x154) + 0x14, 0x2C9, 0, 0, 0, 0, 0, 0, 0);
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x68);
                if (temp_r0_2 != 0) {
                    var_r2 = temp_r0_2 + 1;
                } else {
                    var_r2 = &data_020c0bdc;
                }
                func_02054bb8(data_020f57b8, 0, var_r2);
                var_r5 = 1;
            } else if ((func_0205f184(M2C_FIELD(arg0, s32 *, 0x68)) == 0) &&
                       (func_0205ed0c(M2C_FIELD(arg0, s32 *, 0x68), 0) == 0)) {
                func_0205b550(data_02150a9c + 4, arg0);
                var_r5 = 1;
            }
            break;
    }
    return var_r5;
}
