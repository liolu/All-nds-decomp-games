#include "m2c.h"

extern void **data_027e01d8;

void func_020803a0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x70) == 0) {
        return;
    }
    M2C_FIELD(*data_027e01d8, s8 *, 0x50) = 0;
}
