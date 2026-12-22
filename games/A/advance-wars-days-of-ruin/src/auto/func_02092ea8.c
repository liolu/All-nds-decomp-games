#include "m2c.h"

extern void **data_027e0058;

s32 func_02092ea8(void *arg0) {
    M2C_FIELD(*data_027e0058, s8 *, 0x5155) = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8);
    M2C_FIELD(arg0, void **, 4)             = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
