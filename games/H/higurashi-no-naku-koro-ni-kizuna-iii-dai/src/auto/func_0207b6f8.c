#include "m2c.h"

extern M2C_UNK data_022421c4;

s32 func_0207b6f8(void) {
    s32 var_r0;
    void *var_r2;

    var_r0 = 0;
    if ((s32) M2C_FIELD(&data_022421c4, u16 *, 2) > 0) {
        var_r2 = M2C_FIELD(&data_022421c4, void **, 4);
        do {
            if (!(M2C_FIELD(var_r2, u16 *, 0x10) & 0x8000)) {
                return var_r0;
            }
            var_r0 += 1;
            var_r2 += 0x4C;
        } while (var_r0 < (s32) M2C_FIELD(&data_022421c4, u16 *, 2));
    }
    return -1;
}
