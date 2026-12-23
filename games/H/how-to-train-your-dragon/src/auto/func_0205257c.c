/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205257c(void **arg0, void *arg1) {
    void *var_r1;

    if (((u32) (M2C_FIELD(arg1, s32 *, 0xC) << 0x1F) >> 0x1F) == 0) {
        var_r1 = arg1 + 0xE;
    } else {
        var_r1 = M2C_FIELD(arg1, void **, 0x14);
    }
    *arg0 = var_r1;
}
