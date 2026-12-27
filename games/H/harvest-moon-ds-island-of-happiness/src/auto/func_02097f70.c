#include "m2c.h"

extern u8 data_02107c28;

s32 func_02097f70(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 4) != 0) && (data_02107c28 & 4)) {
        return 1;
    }
    return 0;
}
