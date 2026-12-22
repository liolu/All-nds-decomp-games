#include "m2c.h"

s32 func_020ad384(void *arg0, s32 *arg1) {
    if (*arg1 == *M2C_FIELD(arg0, s32 **, 4)) {
        return 1;
    }
    return 0;
}
