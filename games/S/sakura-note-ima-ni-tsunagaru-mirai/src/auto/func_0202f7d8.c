#include "m2c.h"

s32 func_02017904();
void *func_0202f7d8(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = func_02017904(arg0 + 4, 0);
    if (var_r1 != 0) {
        do {
            if (arg1 == M2C_FIELD(var_r1, s32 *, 0xC84)) {
                return (void *) var_r1;
            }
            var_r1 = func_02017904(arg0 + 4, var_r1);
        } while (var_r1 != 0);
    }
    return NULL;
}
