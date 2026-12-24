#include "m2c.h"

s32 func_0202fdbc();
void *func_0202fddc(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0202fdbc();
    if (var_r0 != 0) {
        do {
            if (M2C_FIELD(var_r0, s32 *, 0x14) == arg0) {
                return (void *) var_r0;
            }
            var_r0 = M2C_FIELD(var_r0, s32 *, 4);
        } while (var_r0 != 0);
    }
    return NULL;
}
