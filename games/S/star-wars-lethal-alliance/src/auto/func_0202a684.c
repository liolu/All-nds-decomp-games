#include "m2c.h"

u16 *func_02012ce4();                               /* extern */
extern u16 *data_020e59ec;

s32 func_0202a684(void) {
    u16 *var_r0;

    var_r0 = data_020e59ec;
    if (var_r0 == NULL) {
        var_r0 = func_02012ce4();
    }
    if (*var_r0 & 1) {
        return 1;
    }
    return 0;
}
