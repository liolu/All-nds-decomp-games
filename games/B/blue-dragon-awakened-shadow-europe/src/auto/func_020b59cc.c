#include "m2c.h"

extern void *data_02167088;

void func_020b59cc(void) {
    if (data_02167088 == NULL) {
        return;
    }
    if (M2C_FIELD(data_02167088, u8 *, 0x20) == 0) {
        M2C_FIELD(data_02167088, u8 *, 0x20) = 1U;
    }
}
