/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a54a8(s32 *arg0, void *arg1) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg1, void **, 8);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    *arg0 = M2C_FIELD(var_r1, s32 *, 0x38);
}
