#include "m2c.h"

s32 func_ov041_021fda14(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x5DC) != 0) {
        return 0x7D;
    }
    return 0x93;
}
