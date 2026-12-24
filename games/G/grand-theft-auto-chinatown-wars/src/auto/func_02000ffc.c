/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02000ffc(void *arg0) {
    void *var_r0;

    var_r0 = arg0;
    if (M2C_FIELD(var_r0, s32 *, 0xC) != 0) {
        do {
            var_r0 = M2C_FIELD(var_r0, void **, 0xC);
        } while (M2C_FIELD(var_r0, s32 *, 0xC) != 0);
    }
}
