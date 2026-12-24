#include "m2c.h"

extern u16 data_021183c0;

u16 func_0200a688(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x170) != 0) {
        return 0U;
    }
    return data_021183c0;
}
