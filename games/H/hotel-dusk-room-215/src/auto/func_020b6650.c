#include "m2c.h"

void *func_020b6650(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x7A0) != 0) {
        return arg0 + 0x4B4;
    }
    return NULL;
}
