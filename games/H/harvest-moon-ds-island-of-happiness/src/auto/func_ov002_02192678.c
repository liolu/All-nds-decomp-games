#include "m2c.h"

s32 func_ov002_02192678(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 4) != -1) && (M2C_FIELD(arg0, s8 *, 5) != -1)) {
        return 1;
    }
    return 0;
}
