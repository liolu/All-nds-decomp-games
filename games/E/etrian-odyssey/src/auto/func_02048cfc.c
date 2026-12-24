#include "m2c.h"

s32 func_02048cfc(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 4) == 1) {
        return 1;
    }
    return 0;
}
