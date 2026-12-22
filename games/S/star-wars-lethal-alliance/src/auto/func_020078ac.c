#include "m2c.h"

s32 func_020a8fb4();                                /* extern */
M2C_UNK func_020aa304();                    /* extern */
M2C_UNK func_020c8d78();                            /* extern */
extern s32 data_020f35e0;

void func_020078ac(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    func_020c8d78();
    if (M2C_FIELD(arg0, s32 *, 0x188) != 0) {
        var_r0 = data_020f35e0;
        if (var_r0 == 0) {
            var_r0 = func_020a8fb4();
        }
        func_020aa304(var_r0, M2C_FIELD(arg0, s32 *, 0x188));
    }
    if (M2C_FIELD(arg0, s32 *, 0x18C) != 0) {
        var_r0_2 = data_020f35e0;
        if (var_r0_2 == 0) {
            var_r0_2 = func_020a8fb4();
        }
        func_020aa304(var_r0_2, M2C_FIELD(arg0, s32 *, 0x18C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x190) != 0) {
        var_r0_3 = data_020f35e0;
        if (var_r0_3 == 0) {
            var_r0_3 = func_020a8fb4();
        }
        func_020aa304(var_r0_3, M2C_FIELD(arg0, s32 *, 0x190));
    }
    if (M2C_FIELD(arg0, s32 *, 0x194) == 0) {
        return;
    }
    var_r0_4 = data_020f35e0;
    if (var_r0_4 == 0) {
        var_r0_4 = func_020a8fb4();
    }
    func_020aa304(var_r0_4, M2C_FIELD(arg0, s32 *, 0x194));
}
