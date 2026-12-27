#include "m2c.h"

s32 func_020b6b40(void *arg0) {
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x60) & 8)) {
        return 1;
    }
    return 0;
}
