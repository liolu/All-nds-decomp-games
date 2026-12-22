#include "m2c.h"

s32 func_02042ad4();                       /* extern */
extern M2C_UNK data_021c0648;

void func_0207cc9c(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    void *var_r4;
    void *var_r5;

    var_r4 = arg1;
    var_r5 = arg0;
    if (var_r4 == NULL) {
        temp_r0 = func_02042ad4(&data_021c0648);
        if (temp_r0 != 0) {
            var_r4 = temp_r0 + 4;
        }
    }
    if (var_r4 == NULL) {
        return;
    }
    var_r1                      = 0;
    M2C_FIELD(var_r5, s32 *, 0) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
    M2C_FIELD(var_r5, s32 *, 4) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
    M2C_FIELD(var_r5, s32 *, 8) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
    do {
        var_r1 += 1;
        M2C_FIELD(var_r5, s32 *, 0xC)  = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
        M2C_FIELD(var_r5, s32 *, 0x10) = (s32) M2C_FIELD(var_r4, s32 *, 0x1C);
        temp_r0_2                      = M2C_FIELD(var_r4, s32 *, 0x20);
        var_r4 += 0xC;
        M2C_FIELD(var_r5, s32 *, 0x14) = temp_r0_2;
        var_r5 += 0xC;
    } while (var_r1 < 4);
}
