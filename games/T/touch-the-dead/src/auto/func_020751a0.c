/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020751a0(void *arg0) {
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 4);
    if (var_r4 != NULL) {
        do {
            M2C_FIELD(var_r4, s32 *, 0x100) = (s32) (M2C_FIELD(var_r4, s32 *, 0x100) | 8);
            var_r4                          = M2C_FIELD(var_r4, void **, 0);
        } while (var_r4 != NULL);
    }
}
