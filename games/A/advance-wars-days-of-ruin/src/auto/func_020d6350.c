#include "m2c.h"

M2C_UNK func_020bac24();                            /* extern */
M2C_UNK func_020cf498();                    /* extern */
M2C_UNK func_020d468c();                            /* extern */
extern void **data_027e0058;

void func_020d6350(void) {
    void *temp_r0;

    temp_r0 = *data_027e0058;
    func_020cf498(M2C_FIELD(temp_r0, s16 *, 0x52DC), M2C_FIELD(temp_r0, s16 *, 0x52DE));
    func_020d468c();
    func_020bac24();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
}
