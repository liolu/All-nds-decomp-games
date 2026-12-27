#include "m2c.h"

void func_0203087c(void *arg0) {
    void *temp_r1;
    void *var_r3;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    var_r3  = M2C_FIELD(temp_r1, void **, 0xC);
    if (var_r3 == temp_r1) {
        return;
    }
    do {
        M2C_FIELD(var_r3, s8 *, 0x10) = 1;
        var_r3                        = M2C_FIELD(var_r3, void **, 0xC);
    } while (var_r3 != M2C_FIELD(arg0, void **, 4));
}
