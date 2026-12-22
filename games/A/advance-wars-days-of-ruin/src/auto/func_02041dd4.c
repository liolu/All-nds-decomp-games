#include "m2c.h"

s32 *func_02039140();                       /* extern */
M2C_UNK func_0203e088();                    /* extern */
void *func_02044268();                              /* extern */
M2C_UNK func_0205afcc();                         /* extern */

s32 func_02041dd4(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(func_02044268(), s32 *, 0x20C) = arg0;
    temp_r0                                  = func_02039140(arg0, M2C_FIELD(func_02044268(), u8 *, 0xD) + 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(func_02044268(), s8 *, 0x1A8) = 2;
        func_0205afcc(*temp_r0);
        M2C_FIELD(func_02044268(), s8 *, 0x1A8) = 0;
        return 1;
    }
    func_0203e088(arg0, M2C_FIELD(func_02044268(), u8 *, 0xD) + 1);
    return 0;
}
