#include "m2c.h"

s32 func_02088a18(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 6) == 5) {
        return 1;
    }
    return 0;
}
