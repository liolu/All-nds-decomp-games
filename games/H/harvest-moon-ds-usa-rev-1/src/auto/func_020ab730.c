#include "m2c.h"

extern void *data_021cba20;

s32 func_020ab730(void) {
    if (M2C_FIELD(data_021cba20, s16 *, 0x5A4A) == 0x1194) {
        return 1;
    }
    return 0;
}
