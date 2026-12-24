#include "m2c.h"

s32 func_02048d4c(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 3) == 5) {
        return 1;
    }
    return 0;
}
