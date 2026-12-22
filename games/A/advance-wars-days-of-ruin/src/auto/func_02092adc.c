#include "m2c.h"

extern void **data_027e0058;

s32 func_02092adc(void *arg0) {
    if (M2C_FIELD(*data_027e0058, u16 *, 0x52B0) == 0xC) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 1;
}
