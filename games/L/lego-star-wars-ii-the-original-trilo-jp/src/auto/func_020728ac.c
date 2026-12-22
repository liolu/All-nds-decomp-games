/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020ff02c;

s32 func_020728ac(void) {
    if ((M2C_FIELD(&data_020ff02c, s32 *, 0) != -1) && (M2C_FIELD(&data_020ff02c, s32 *, 4) != -1)) {
        return 1;
    }
    return 0;
}
