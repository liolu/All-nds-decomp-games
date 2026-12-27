#include "m2c.h"

s32 func_ov002_021ae030(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        return 1;
    }
    return 0;
}
