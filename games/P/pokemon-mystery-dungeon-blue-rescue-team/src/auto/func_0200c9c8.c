/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020ded14;

u8 func_0200c9c8(void *arg0) {
    u8 var_r0;

    if (M2C_FIELD(data_020ded14, u8 *, 5) != M2C_FIELD(arg0, u8 *, 5)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 6) != M2C_FIELD(arg0, u8 *, 6)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 7) != M2C_FIELD(arg0, u8 *, 7)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 8) != M2C_FIELD(arg0, u8 *, 8)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 0) != M2C_FIELD(arg0, u8 *, 0)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 1) != M2C_FIELD(arg0, u8 *, 1)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 2) != M2C_FIELD(arg0, u8 *, 2)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 3) != M2C_FIELD(arg0, u8 *, 3)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 4) != M2C_FIELD(arg0, u8 *, 4)) {
        return 0U;
    }
    if (M2C_FIELD(data_020ded14, u8 *, 9) == M2C_FIELD(arg0, u8 *, 9)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
