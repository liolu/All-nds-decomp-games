#include "m2c.h"

M2C_UNK func_020241bc();                /* extern */
M2C_UNK func_0203a89c();                            /* extern */
M2C_UNK func_02087054();                    /* extern */
extern s32 data_020ec38c;

void func_0203b4b4(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r1_2;

    func_0203a89c();
    if (M2C_FIELD(arg0, s32 *, 0x38) & 2) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != var_r1) {
        var_r1_2                    = 1;
        M2C_FIELD(arg0, u8 *, 0x5C) = 1U;
        if (!(M2C_FIELD(arg0, s32 *, 0x38) & 2)) {
            var_r1_2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = var_r1_2;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x38) & 2) {
            func_020241bc(temp_r0, 1);
        } else {
            func_020241bc(temp_r0, 0);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x79) == 0) {
        func_02087054(data_020ec38c, M2C_FIELD(arg0, s32 *, 0x48));
    }
    M2C_FIELD(arg0, u8 *, 0x5C) = 0U;
}
