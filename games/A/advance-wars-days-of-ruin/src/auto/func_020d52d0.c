#include "m2c.h"

M2C_UNK func_0208fe30();                         /* extern */
M2C_UNK func_020b2268();                            /* extern */
extern void **data_027e0058;

void func_020d52d0(void) {
    func_020b2268();
    func_0208fe30(0x1000F);
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
}
