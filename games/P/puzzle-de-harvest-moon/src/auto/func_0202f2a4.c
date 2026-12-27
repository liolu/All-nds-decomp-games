#include "m2c.h"

M2C_UNK func_02003b94(); /* extern */
void *func_02007fa8();                       /* extern */
void *func_0200923c(); /* extern */
M2C_UNK func_0202f41c();                            /* extern */
extern s32 data_02060b2c;
extern M2C_UNK data_020664a0;
extern M2C_UNK data_0206c008;

void func_0202f2a4(void *arg0, s32 arg1, s16 arg2, s32 arg3, s16 arg4) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    s32 var_r2;
    s32 var_r3;
    void *var_r0;
    void *var_r0_2;

    func_0202f41c();
    if (arg1 > 0) {
        if (arg1 <= 0x80) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_02003b94(&data_0206c008, var_r1, &data_020664a0, arg1);
        data_02060b2c = 0x05000004;
        var_r0        = func_02007fa8(0x304);
        if (var_r0 != NULL) {
            var_r0 = func_0200923c(var_r0, arg1, 0, 0, arg1, 5, 4);
        }
        M2C_FIELD(arg0, void **, 0)    = var_r0;
        var_r2                         = 0;
        M2C_FIELD(var_r0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s16 *, 0x84)   = arg2;
        if ((s32) M2C_FIELD(arg0, s16 *, 0x84) > 0) {
            do {
                M2C_FIELD((arg0 + var_r2), s8 *, 4) = 0;
                var_r2 += 1;
            } while (var_r2 < (s32) M2C_FIELD(arg0, s16 *, 0x84));
        }
    }
    if (arg3 <= 0) {
        return;
    }
    if (arg3 <= 0x80) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_02003b94(&data_0206c008, var_r1_2, &data_020664a0, arg3);
    data_02060b2c = 0x05000004;
    var_r0_2      = func_02007fa8(0x304);
    if (var_r0_2 != NULL) {
        var_r0_2 = func_0200923c(var_r0_2, arg3, 1, 0, arg3, 5, 4);
    }
    M2C_FIELD(arg0, void **, 0x88)   = var_r0_2;
    var_r3                           = 0;
    M2C_FIELD(var_r0_2, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x10C)    = arg4;
    if ((s32) arg4 <= 0) {
        return;
    }
    do {
        M2C_FIELD((arg0 + var_r3), s8 *, 0x8C) = 0;
        var_r3 += 1;
    } while (var_r3 < (s32) M2C_FIELD(arg0, s16 *, 0x10C));
}
