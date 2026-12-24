#include "m2c.h"

void *func_ov031_021fd744(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x758) != 0) {
        return arg0 + 0x4BC;
    }
    return NULL;
}
