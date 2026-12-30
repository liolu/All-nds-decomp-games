#include "m2c.h"

void func_02091228();
s32 func_02091334(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) >= (s32) M2C_FIELD(arg0, s32 *, 0xE4)) {
        var_r4 = 1;
    } else {
        func_02091228(arg0);
    }
    return var_r4;
}
