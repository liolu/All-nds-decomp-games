#include "m2c.h"

M2C_UNK func_020ca4c0();                            /* extern */
extern void **data_027e0058;

void func_020d45d8(void) {
    void *temp_r0;

    temp_r0                                  = *data_027e0058;
    M2C_FIELD(temp_r0, u16 *, 0x52B0)        = (u16) M2C_FIELD(temp_r0, u16 *, 0x52B2);
    M2C_FIELD(*data_027e0058, s16 *, 0x52B2) = 0;
    func_020ca4c0();
}
