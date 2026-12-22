#include "m2c.h"

extern void *data_0215c428;

s32 func_020ad690(void) {
    if (M2C_FIELD(data_0215c428, s16 *, 4) != 0) {
        return 1;
    }
    return 0;
}
