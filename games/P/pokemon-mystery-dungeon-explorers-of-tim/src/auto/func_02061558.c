#include "m2c.h"

M2C_UNK func_02061aa8();             /* extern */
extern M2C_UNK data_022b54a0;

void func_02061558(void) {
    void *var_r5;

    var_r5 = M2C_FIELD(&data_022b54a0, void **, 0x54);
    if (var_r5 == NULL) {
        return;
    }
    do {
        if (((u32) (M2C_FIELD(var_r5, u8 *, 0) << 0x1E) >> 0x1F) == 1) {
            func_02061aa8(var_r5, 0);
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0xB4);
    } while (var_r5 != NULL);
}
