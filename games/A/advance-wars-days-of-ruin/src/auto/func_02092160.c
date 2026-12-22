#include "m2c.h"

s32 func_02092160(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 0;
}
