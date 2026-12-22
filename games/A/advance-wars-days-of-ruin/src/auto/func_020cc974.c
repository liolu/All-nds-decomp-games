#include "m2c.h"

M2C_UNK func_020bac24();                            /* extern */
M2C_UNK func_020d468c();                            /* extern */
M2C_UNK func_020d472c();                            /* extern */
extern void **data_027e0058;

void func_020cc974(void) {
    func_020d468c();
    func_020d472c();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
    func_020bac24();
}
