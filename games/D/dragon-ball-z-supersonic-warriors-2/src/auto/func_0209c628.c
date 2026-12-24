#include "m2c.h"

extern M2C_UNK data_020d9384;
extern M2C_UNK data_020d9385;

void func_0209c628(void) {
    M2C_UNK *var_r2;
    s32 var_r3;

    if (M2C_FIELD(&data_020d9384, u8 *, 6) != 0x1E) {
        return;
    }
    var_r2 = &data_020d9385;
    var_r3 = 1;
    do {
        var_r3 += 1;
        if (M2C_FIELD(var_r2, u8 *, 6) == 7) {
            M2C_FIELD(var_r2, u8 *, 6) = 0x15U;
        }
        var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 1);
    } while (var_r3 < 3);
}
