#include "m2c.h"

s32 func_02088c80(M2C_UNK);                         /* extern */

s32 func_0203c878(void) {
    if (func_02088c80(0x21) != 0) {
        return 1;
    }
    return 0;
}
