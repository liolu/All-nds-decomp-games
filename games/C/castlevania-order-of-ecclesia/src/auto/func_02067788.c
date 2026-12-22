#include "m2c.h"

s32 func_02067788(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), s32 *, 4) & 1) {
        return 1;
    }
    return 0;
}
