#include "m2c.h"

extern M2C_UNK data_022a0120;
extern M2C_UNK data_022a0170;

void *func_0201d4cc(void) {
    u16 temp_r3;

    temp_r3                             = M2C_FIELD(&data_022a0120, u16 *, 4);
    M2C_FIELD(&data_022a0120, u16 *, 4) = (u16) (temp_r3 + 1);
    M2C_FIELD(&data_022a0120, u16 *, 4) = (u16) (M2C_FIELD(&data_022a0120, u16 *, 4) & 7);
    return (M2C_UNK *) ((s8 *) &data_022a0170 + (temp_r3 << 0xA));
}
