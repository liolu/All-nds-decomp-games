#include "m2c.h"

extern void *data_022724ec;

s32 func_0209e190(void) {
    s32 temp_r0;

    if (data_022724ec == NULL) {
        return 0;
    }
    temp_r0                            = M2C_FIELD(data_022724ec, s32 *, 4);
    M2C_FIELD(data_022724ec, s32 *, 4) = 0;
    return temp_r0;
}
