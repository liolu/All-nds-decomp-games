#include "m2c.h"

M2C_UNK func_020a4528();                            /* extern */
extern void **data_027e0058;

void func_020a45cc(void) {
    void *temp_r0;

    temp_r0                           = *data_027e0058;
    M2C_FIELD(temp_r0, u16 *, 0x58A6) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x58A6) & ~0x3C0);
    func_020a4528();
}
