#include "m2c.h"

s32 func_02020924(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 4) {
        return 1;
    }
    return 0;
}
