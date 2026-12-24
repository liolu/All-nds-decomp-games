#include "m2c.h"

s32 func_02094f78(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x30) != 0) {
        return 1;
    }
    return 0;
}
