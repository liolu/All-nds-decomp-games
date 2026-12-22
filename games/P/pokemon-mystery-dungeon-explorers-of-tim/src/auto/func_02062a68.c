#include "m2c.h"

M2C_UNK func_02062ab0();                /* extern */
extern M2C_UNK data_022b54a0;

s32 func_02062a68(void) {
    void *var_r5;

    var_r5 = M2C_FIELD(&data_022b54a0, void **, 0x60);
    if (var_r5 != NULL) {
        do {
            if (M2C_FIELD(var_r5, u8 *, 9) == 1) {
                func_02062ab0(M2C_FIELD(var_r5, s32 *, 0), 0);
            }
            var_r5 = M2C_FIELD(var_r5, void **, 0x228);
        } while (var_r5 != NULL);
    }
    return 0;
}
