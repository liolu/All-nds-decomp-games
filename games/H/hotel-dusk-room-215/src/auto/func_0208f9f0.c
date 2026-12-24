#include "m2c.h"

void func_0208f8e4();
s32 func_0208f9f0(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) >= (s32) M2C_FIELD(arg0, s32 *, 0xE4)) {
        var_r4 = 1;
    } else {
        func_0208f8e4(arg0);
    }
    return var_r4;
}
