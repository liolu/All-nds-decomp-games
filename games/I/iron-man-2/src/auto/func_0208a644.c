/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0208a644(void *arg0) {
    void *var_r1;
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0x20);
    var_r1 = var_r3;
    if (var_r3 != NULL) {
        var_r1 = var_r3 - 4;
    }
    if (!(0x100000 & M2C_FIELD(var_r1, s32 *, 0xA8))) {
        if (var_r3 != NULL) {
            var_r3 -= 4;
        }
        if (0x8000 & M2C_FIELD(var_r3, s32 *, 0xA8)) {
            goto block_6;
        }
    } else {
    block_6:
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
    }
}
