/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020b790c;

void func_02043f9c(void *arg0, s16 arg1) {
    M2C_UNK *var_r3;
    s32 var_r2;

    if (arg0 == NULL) {
        var_r3 = &data_020b790c;
        var_r2 = 0;
        do {
            M2C_FIELD(var_r3, s16 *, 0x26) = arg1;
            var_r2 += 1;
            M2C_FIELD(var_r3, s16 *, 0x28) = 8;
            var_r3                         = (M2C_UNK *) ((s8 *) var_r3 + 0x90);
        } while (var_r2 < 8);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x26) = arg1;
    M2C_FIELD(arg0, s16 *, 0x28) = 8;
}
