#include "m2c.h"

s32 func_020325e8();
void *func_020327d0(s32 arg0) {
    s32 var_r0;

    var_r0 = func_020325e8();
    if (var_r0 != 0) {
        do {
            if (M2C_FIELD(var_r0, u8 *, 0x10) == arg0) {
                return (void *) var_r0;
            }
            var_r0 = M2C_FIELD(var_r0, s32 *, 4);
        } while (var_r0 != 0);
    }
    return NULL;
}
