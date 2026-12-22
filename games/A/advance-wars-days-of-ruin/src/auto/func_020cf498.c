#include "m2c.h"

extern void **data_027e0058;

void func_020cf498(s16 arg0, s16 arg1) {
    M2C_FIELD(*data_027e0058, s16 *, 0x52C2) = arg0;
    M2C_FIELD(*data_027e0058, s16 *, 0x52C4) = arg1;
    M2C_FIELD(*data_027e0058, s16 *, 0x52C6) = (s16) (arg0 * 0x10);
    M2C_FIELD(*data_027e0058, s16 *, 0x52C8) = (s16) (arg1 * 0x10);
}
