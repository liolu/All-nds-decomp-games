#include "m2c.h"

s16 *func_0205b2a4(void *arg0, s32 arg1) {
    s16 *var_r0;
    u32 var_r3;
    u32 temp_ip;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return NULL;
    }
    var_r0  = M2C_FIELD(arg0, s16 **, 8);
    temp_ip = *M2C_FIELD(arg0, u32 **, 4);
    var_r3  = 0;
    if (var_r3 < temp_ip) {
        do {
            if (*var_r0 == arg1) {
                return var_r0;
            }
            var_r3 += 1;
            var_r0 = (s16 *) ((s8 *) var_r0 + 0x28);
        } while (var_r3 < temp_ip);
    }
    return NULL;
}
