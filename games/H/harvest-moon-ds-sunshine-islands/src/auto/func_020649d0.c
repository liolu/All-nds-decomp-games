#include "m2c.h"

M2C_UNK func_02054bb8();     /* extern */
M2C_UNK func_0205b550();              /* extern */
s32 func_0205ed0c();                 /* extern */
s32 func_0205f184();                          /* extern */
s32 func_02090a78();                         /* extern */
M2C_UNK func_ov002_02171244();                /* extern */
M2C_UNK func_ov002_021d0f8c(); /* extern */
extern M2C_UNK data_020c0be4;
extern s32 data_020f57b8;
extern void *data_02150a9c;

s32 func_020649d0(void *arg0, s32 arg1) {
    M2C_UNK *var_r2;
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    u8 var_r0;
    void *temp_r0_2;
    void *temp_r5;

    var_r5 = 0;
    var_r6 = 1;
    if ((func_02090a78(2) == 0) && (func_02090a78(1) <= 0)) {
        var_r6 = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    if ((temp_r0 != 2) && (temp_r0 != 3) && (temp_r0 != 4)) {

    } else if (arg1 == 0) {
        if ((var_r6 != 0) && (M2C_FIELD(arg0, u8 *, 0xFE) != 0)) {
            temp_r5 = M2C_FIELD(arg0, void **, 0x68);
            if ((func_0205f184(temp_r5) == 0) && (func_0205ed0c(temp_r5, 0) == 0)) {
                var_r0 = M2C_FIELD(temp_r5, u8 *, 0x28);
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 2) {
                func_ov002_02171244(arg0);
            } else {
                goto block_18;
            }
        } else {
        block_18:
            func_0205b550(data_02150a9c + 4, arg0);
            func_ov002_021d0f8c(M2C_FIELD(data_02150a9c, s32 *, 0x154) + 0x14, 0x2D5, 0, 0, 0, 0, 0, 0, 0);
            temp_r0_2 = M2C_FIELD(arg0, void **, 0x68);
            if (temp_r0_2 != NULL) {
                var_r2 = temp_r0_2 + 1;
            } else {
                var_r2 = &data_020c0be4;
            }
            func_02054bb8(data_020f57b8, 0, var_r2);
        }
        var_r5 = 1;
    } else if ((var_r6 != 0) && (func_0205f184(M2C_FIELD(arg0, void **, 0x68)) == 0) &&
               (func_0205ed0c(M2C_FIELD(arg0, void **, 0x68), 0) == 0)) {
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u8 *, 0x3F) != 0) && (M2C_FIELD(arg0, s32 *, 0x6C) != 2)) {
            func_0205b550(data_02150a9c + 4, arg0);
            var_r5 = 1;
        }
    }
    return var_r5;
}
