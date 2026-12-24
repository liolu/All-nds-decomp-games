#include "m2c.h"

void func_02052df4(void *arg0) {
    void *var_r3;

    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        var_r3 = M2C_FIELD(arg0, void **, 4);
        if (var_r3 != NULL) {
            do {
                if (M2C_FIELD(var_r3, s32 *, 0x1C) == -1) {
                    M2C_FIELD(var_r3, s32 *, 0x14) = 1;
                }
                var_r3 = M2C_FIELD(var_r3, void **, 0);
            } while (var_r3 != NULL);
        }
    }
}
