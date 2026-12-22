#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
extern M2C_UNK data_0212b9ac;
extern void **data_027e0058;

void func_020d3ae4(void) {
    func_01ffa3dc(&data_0212b9ac, 7);
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 0x1A;
}
