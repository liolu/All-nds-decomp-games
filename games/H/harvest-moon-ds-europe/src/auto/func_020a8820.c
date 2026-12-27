#include "m2c.h"

extern M2C_UNK data_02152e06;

s8 func_020a8820(s16 *arg0) {
    s16 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 == -1) {
        return -1;
    }
    return *((u8 *) ((s8 *) &data_02152e06 + (temp_r1 * 0xC)));
}
