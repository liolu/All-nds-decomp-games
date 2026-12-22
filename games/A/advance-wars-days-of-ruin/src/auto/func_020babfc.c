#include "m2c.h"

M2C_UNK func_020baae0();                    /* extern */
extern void **data_027e0058;

void func_020babfc(void) {
    void *temp_r0;

    temp_r0 = *data_027e0058;
    func_020baae0(M2C_FIELD(temp_r0, s16 *, 0x52DC), M2C_FIELD(temp_r0, s16 *, 0x52DE));
}
