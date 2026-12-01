#include "m2c.h"

extern M2C_UNK data_020693f4;
extern M2C_UNK data_0206e9c8;

void func_0200167c(void) {
    M2C_UNK (*temp_r0)();

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020693f4 + (M2C_FIELD(&data_0206e9c8, u8 *, 4) * 4)));
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
