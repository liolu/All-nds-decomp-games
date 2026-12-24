#include "m2c.h"

void func_020b8444();
void func_020b840c(void *arg0) {
    s32 var_r4;

    if ((arg0 != 0) && (M2C_FIELD(arg0, s32 *, 0x48) != 0)) {
        var_r4 = 0;
        do {
            func_020b8444(arg0, (s16) var_r4);
            var_r4 += 1;
        } while ((s32) var_r4 < 3);
    }
}
