#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcfd0;
extern M2C_UNK data_020fcfec;
extern M2C_UNK data_020fcff8;

void func_0204a498(void *arg0) {
    s32 (*temp_ip)(s32, s32, s32, s32, s32);
    s32 temp_r0;
    s32 var_r3;
    s32 var_r4;

    if (arg0 == NULL) {
        func_020640a8(&data_020fcfec, &data_020fcff8, &data_020fcfd0, 0x1B);
    }
    temp_ip = M2C_FIELD(arg0, s32(**)(s32, s32, s32, s32, s32), 0x40);
    if (temp_ip == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        var_r4 = 0;
        var_r3 = 0;
    } else {
        var_r4 = M2C_FIELD(arg0, s32 *, 0xC0);
        var_r3 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    temp_r0 = temp_ip(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x38), var_r4, var_r3, M2C_FIELD(arg0, s32 *, 0x44));
    if (var_r4 == 0) {
        return;
    }
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    }
}
