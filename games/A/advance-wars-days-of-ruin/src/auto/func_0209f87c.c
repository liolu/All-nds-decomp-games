#include "m2c.h"

M2C_UNK func_0209f5dc();                            /* extern */
M2C_UNK func_0209f858();                            /* extern */
extern u16 data_02168f14;
extern void **data_027e0058;

void func_0209f87c(void) {
    data_02168f14                            = (data_02168f14 & ~7) | 1;
    M2C_FIELD(*data_027e0058, s16 *, 0x5142) = 1;
    func_0209f5dc();
    func_0209f858();
}
