#include "m2c.h"

s32 func_02025fe8();    /* extern */

s32 func_02026034(void *arg0, void *arg1, s32 arg2) {
    if (func_02025fe8(M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg1, s16 *, 0),
                      M2C_FIELD(arg1, s16 *, 4), arg2, arg2 + 4) == 0) {
        return 0;
    }
    return func_02025fe8(M2C_FIELD(arg0, s16 *, 2), M2C_FIELD(arg0, s16 *, 6), M2C_FIELD(arg1, s16 *, 2),
                         M2C_FIELD(arg1, s16 *, 6), arg2 + 2, arg2 + 6);
}
