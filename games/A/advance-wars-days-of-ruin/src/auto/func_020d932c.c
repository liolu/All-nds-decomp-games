#include "m2c.h"

M2C_UNK func_01ffa3dc();                /* extern */
extern void *data_0212c36c;
extern M2C_UNK data_0212c4fc;

void func_020d932c(void) {
    func_01ffa3dc(*((M2C_UNK *) ((s8 *) &data_0212c4fc + (M2C_FIELD(data_0212c36c, s16 *, 2) * 0xC))), 8);
}
