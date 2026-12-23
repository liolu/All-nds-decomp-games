#include "m2c.h"

M2C_UNK func_02066f00(); /* extern */
extern M2C_UNK data_020bcc00;

void func_ov002_020ccd80(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r3;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r5;

    temp_r6 = M2C_FIELD(arg0, u8 **, 0xC74);
    var_r3  = 0;
    var_r0  = 0;
    var_r5  = temp_r6;
loop_1:
    if (arg1 != M2C_FIELD(var_r5, u16 *, 8)) {
        var_r0 += 1;
        var_r5 += 0xC;
        if (var_r0 < 0x40) {
            goto loop_1;
        }
    }
    if (var_r0 == 0x40) {
        var_r0 = -1;
    }
    if (var_r0 != -1) {
        temp_r5                                                        = var_r0 * 0xC;
        M2C_FIELD((temp_r6 + temp_r5), s8 *, 5)                        = 0;
        var_r3                                                         = 1;
        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC74) + temp_r5), s16 *, 8) = 0;
        temp_r4                                                        = M2C_FIELD(arg0, u8 **, 0xC74);
        *temp_r4 -= 1;
    }
    if (var_r3 != 1) {
        var_r0_2 = 0;
    } else {
        var_r0_2 = M2C_FIELD(((var_r0 * 0xC) + (s32) M2C_FIELD(arg0, u8 **, 0xC74)), s32 *, 0xC);
    }
    if (var_r0_2 != 0) {
        return;
    }
    func_02066f00(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), arg1, M2C_FIELD(arg0, s32 *, 0x10), 0, arg2);
}
