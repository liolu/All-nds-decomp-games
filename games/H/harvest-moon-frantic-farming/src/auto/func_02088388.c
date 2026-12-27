#include "m2c.h"

s32 func_02088388(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 0x10)), u16 *, 0x1922) != 0) {
        return 1;
    }
    return 0;
}
