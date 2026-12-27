#include "m2c.h"

extern M2C_UNK data_02146051;

s8 func_0209c24c(s16 *arg0) {
    s16 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 == -1) {
        return 0;
    }
    return *((u8 *) ((s8 *) &data_02146051 + (temp_r1 * 0xC)));
}
