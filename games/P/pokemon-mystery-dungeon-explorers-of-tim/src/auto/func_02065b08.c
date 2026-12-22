#include "m2c.h"

M2C_UNK func_02065b50();              /* extern */

void func_02065b08(void *arg0) {
    void *var_r4;

    if (M2C_FIELD(arg0, u8 *, 4) & 1) {
        return;
    }
    var_r4 = M2C_FIELD(arg0, void **, 0xB8);
    if (var_r4 == NULL) {
        return;
    }
    do {
        if (M2C_FIELD(var_r4, u16 *, 0) & 2) {
            func_02065b50(arg0, var_r4);
        }
        var_r4 = M2C_FIELD(var_r4, void **, 0x154);
    } while (var_r4 != NULL);
}
