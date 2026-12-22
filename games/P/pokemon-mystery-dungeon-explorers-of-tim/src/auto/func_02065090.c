#include "m2c.h"

M2C_UNK func_0206728c();                     /* extern */

void func_02065090(void *arg0, s8 arg1) {
    void *var_r4;

    M2C_FIELD(arg0, s8 *, 0x55) = arg1;
    M2C_FIELD(arg0, u16 *, 8)   = (u16) (M2C_FIELD(arg0, u16 *, 8) | 0x10);
    var_r4                      = M2C_FIELD(arg0, void **, 0xB8);
    if (var_r4 == NULL) {
        return;
    }
    do {
        func_0206728c(var_r4 + 0x5C, arg1);
        var_r4 = M2C_FIELD(var_r4, void **, 0x154);
    } while (var_r4 != NULL);
}
