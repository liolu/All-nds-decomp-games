#include "m2c.h"

s32 func_0209d204(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x2E) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 2);
    M2C_FIELD(arg0, void **, 8)  = (void *) (M2C_FIELD(arg0, void **, 8) + 8);
    return 1;
}
