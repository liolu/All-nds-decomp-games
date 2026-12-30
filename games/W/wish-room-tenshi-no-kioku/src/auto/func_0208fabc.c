#include "m2c.h"

void func_0208f9b0();
s32 func_0208fabc(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) >= (s32) M2C_FIELD(arg0, s32 *, 0xE4)) {
        var_r4 = 1;
    } else {
        func_0208f9b0(arg0);
    }
    return var_r4;
}
