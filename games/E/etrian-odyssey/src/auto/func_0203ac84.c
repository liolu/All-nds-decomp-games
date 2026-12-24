#include "m2c.h"

s32 func_0203ac84(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0x46) = 0;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0x2C) = (s16) M2C_FIELD(arg0, s16 *, 0x22);
        M2C_FIELD(arg0, s16 *, 0x2E) = (s16) M2C_FIELD(arg0, s16 *, 0x24);
    }
    return 1;
}
