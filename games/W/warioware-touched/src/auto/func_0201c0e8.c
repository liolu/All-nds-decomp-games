/* compiler: 1.2/base */
#include "m2c.h"

void func_0201c0e8(void *arg0) {
    void *var_r1;

    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 = arg0 + 0x20;
    }
    M2C_FIELD(arg0, void **, 4)  = var_r1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
