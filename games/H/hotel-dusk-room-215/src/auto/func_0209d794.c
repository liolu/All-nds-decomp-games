#include "m2c.h"

s32 func_0209d794(void *arg0, s32 arg1) {
    s32 var_r3;
    void *var_ip;

    var_r3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1890) > 0) {
        var_ip = arg0;
        do {
            if (arg1 == M2C_FIELD(var_ip, s32 *, 0x18C4)) {
                return (var_r3 * 0x38) + (s32) (arg0 + 0x1894);
            }
            var_r3 += 1;
            var_ip += 0x38;
        } while (var_r3 < M2C_FIELD(arg0, s32 *, 0x1890));
    }
    return 0;
}
