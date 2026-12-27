#include "m2c.h"

extern void *data_0227e1e8;

void func_020d25d8(s8 arg0) {
    if (M2C_FIELD(data_0227e1e8, s8 *, 0x16) == -1) {
        M2C_FIELD(data_0227e1e8, s8 *, 0x16) = arg0;
    }
}
