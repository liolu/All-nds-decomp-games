#include "m2c.h"

void func_ov009_020bf004(void *arg0) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 0x28);
loop_1:
    if (var_r1 != (arg0 + 0x20)) {
        var_r1 = M2C_FIELD(var_r1, void **, 8);
        goto loop_1;
    }
}
