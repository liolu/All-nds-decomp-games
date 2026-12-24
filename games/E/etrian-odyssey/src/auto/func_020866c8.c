#include "m2c.h"

s32 func_02088c80(M2C_UNK);                         /* extern */
extern s32 data_020da8d8;

s32 func_020866c8(void) {
    if (func_02088c80(0x11) != 0) {
        return data_020da8d8;
    }
    return -1;
}
