/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207af60(void *arg0) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 0x20);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    if (0x400000 & M2C_FIELD(var_r1, s32 *, 0xA8)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 4;
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    }
}
