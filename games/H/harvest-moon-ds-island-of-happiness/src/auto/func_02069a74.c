#include "m2c.h"

void *func_02069a74(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x15) == 0) {
        return NULL;
    }
    return arg0 + 0x16;
}
