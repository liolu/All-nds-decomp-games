/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_0205ad24;

u8 func_02027d90(void) {
    s32 var_r1;

    if (data_0205ad24 != NULL) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        return M2C_FIELD(data_0205ad24, u8 *, 0x2C);
    }
    return 0U;
}
