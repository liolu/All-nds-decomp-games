#include "m2c.h"

extern void *data_020a85ac;

void func_02033ce8(void) {
    if (data_020a85ac != NULL) {
        M2C_FIELD(data_020a85ac, s16 *, 8) = 0;
    }
}
