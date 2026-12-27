#include "m2c.h"

extern M2C_UNK data_02152e04;

s8 func_020a92f8(s16 *arg0) {
    s16 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 == -1) {
        return 0;
    }
    return *((u8 *) ((s8 *) &data_02152e04 + (temp_r1 * 0xC)));
}
