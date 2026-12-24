#include "m2c.h"

s32 func_02002ad0(void *arg0) {
    if (*M2C_FIELD(arg0, s32 **, 8) == 4) {
        return 1;
    }
    return 0;
}
