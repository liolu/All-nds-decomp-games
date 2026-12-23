/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02043da4(void **arg0, void *arg1) {
    void *var_r1;

    if (M2C_FIELD(arg1, s32 *, 0x68) != 0) {
        var_r1 = arg1 + 0x70;
    } else {
        var_r1 = NULL;
    }
    *arg0 = var_r1;
}
