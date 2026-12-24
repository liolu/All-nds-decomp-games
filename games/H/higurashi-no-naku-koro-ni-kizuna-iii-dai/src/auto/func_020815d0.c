#include "m2c.h"

s32 func_020bd614();
extern M2C_UNK data_0224389c;

void func_020815d0(void) {
    void *temp_r5;
    void *var_r0;

    var_r0 = M2C_FIELD(&data_0224389c, void **, 0x14);
    if (var_r0 == 0) {
        return;
    }
    do {
        temp_r5 = M2C_FIELD(var_r0, void **, 4);
        func_020bd614(var_r0);
        var_r0                                   = temp_r5;
        M2C_FIELD(&data_0224389c, void **, 0x14) = temp_r5;
    } while (temp_r5 != 0);
}
