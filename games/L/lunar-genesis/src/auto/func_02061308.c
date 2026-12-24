#include "m2c.h"

extern M2C_UNK data_020b13e8;
extern M2C_UNK data_020b1440;

void *func_02061308(void) {
    if (M2C_FIELD(&data_020b13e8, s16 *, 0x56) == -1) {
        return NULL;
    }
    return (M2C_UNK *) ((s8 *) &data_020b1440 + (M2C_FIELD(&data_020b13e8, s16 *, 0x56) * 6));
}
