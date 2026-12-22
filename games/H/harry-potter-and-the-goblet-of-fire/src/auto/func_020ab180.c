/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_020ab180(void *arg0, s32 arg1, void *arg2) {
    s32 var_r1;
    void *var_r0;

    var_r0 = arg0;
    var_r1 = arg1;
    if (var_r1 != 0) {
        do {
            if (var_r0 != NULL) {
                M2C_FIELD(var_r0, s32 *, 0) = (s32) M2C_FIELD(arg2, s32 *, 0);
                M2C_FIELD(var_r0, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 4);
            }
            var_r1 -= 1;
            var_r0 += 8;
        } while (var_r1 != 0);
    }
}
